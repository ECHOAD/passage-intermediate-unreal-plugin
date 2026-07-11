#include "PassageInteractionSubsystem.h"

#include "PassageInteractableComponent.h"
#include "Engine/World.h"

DEFINE_LOG_CATEGORY_STATIC(LogPassageInteractionSubsystem, Log, All);

void UPassageInteractionSubsystem::Deinitialize()
{
	RegisteredComponents.Reset();
	FocusedObjectId = NAME_None;
	SelectedObjectId = NAME_None;

	Super::Deinitialize();
}

UPassageInteractableComponent* UPassageInteractionSubsystem::GetInteractableComponentByObjectId(FName ObjectId) const
{
	if (ObjectId.IsNone())
	{
		return nullptr;
	}

	if (const TWeakObjectPtr<UPassageInteractableComponent>* FoundComponent = RegisteredComponents.Find(ObjectId))
	{
		if (FoundComponent->IsValid())
		{
			return FoundComponent->Get();
		}

		RegisteredComponents.Remove(ObjectId);
		UE_LOG(LogPassageInteractionSubsystem, Warning, TEXT("Removed stale interactable registration for ObjectId '%s' during lookup."), *ObjectId.ToString());
	}

	return nullptr;
}

void UPassageInteractionSubsystem::BroadcastFocusChanged(FName OldObjectId, FName NewObjectId)
{
	TArray<FPassageInteractionOption> Options;
	GetInteractionOptionsByObjectId(NewObjectId, Options);
	OnFocusedObjectChanged.Broadcast(OldObjectId, NewObjectId, Options);
}

void UPassageInteractionSubsystem::BroadcastSelectionChanged(FName OldObjectId, FName NewObjectId)
{
	TArray<FPassageInteractionOption> Options;
	GetInteractionOptionsByObjectId(NewObjectId, Options);
	OnSelectedObjectChanged.Broadcast(OldObjectId, NewObjectId, Options);
}

void UPassageInteractionSubsystem::BroadcastOptionsChanged(
	FName OldObjectId,
	FName NewObjectId,
	const TArray<FPassageInteractionOption>& Options)
{
	OnInteractionOptionsChanged.Broadcast(OldObjectId, NewObjectId, Options);
}

void UPassageInteractionSubsystem::SetFocusedObjectId(FName NewObjectId)
{
	if (FocusedObjectId == NewObjectId)
	{
		return;
	}

	const FName OldObjectId = FocusedObjectId;
	FocusedObjectId = NewObjectId;
	BroadcastFocusChanged(OldObjectId, NewObjectId);
}

void UPassageInteractionSubsystem::ClearFocusedObject()
{
	SetFocusedObjectId(NAME_None);
}

FName UPassageInteractionSubsystem::GetFocusedObjectId() const
{
	return FocusedObjectId;
}

void UPassageInteractionSubsystem::SetSelectedObjectId(FName NewObjectId)
{
	if (SelectedObjectId == NewObjectId)
	{
		return;
	}

	const FName OldObjectId = SelectedObjectId;
	SelectedObjectId = NewObjectId;
	BroadcastSelectionChanged(OldObjectId, NewObjectId);
}

void UPassageInteractionSubsystem::ClearSelection()
{
	SetSelectedObjectId(NAME_None);
}

FName UPassageInteractionSubsystem::GetSelectedObjectId() const
{
	return SelectedObjectId;
}

bool UPassageInteractionSubsystem::GetInteractionOptionsByObjectId(
	FName ObjectId,
	TArray<FPassageInteractionOption>& OutOptions) const
{
	OutOptions.Reset();

	if (UPassageInteractableComponent* Interactable = GetInteractableComponentByObjectId(ObjectId))
	{
		Interactable->GetInteractionOptions(OutOptions);
		return true;
	}

	return false;
}

void UPassageInteractionSubsystem::NotifyInteractionOptionsChanged(FName ObjectId)
{
	TArray<FPassageInteractionOption> Options;
	const bool bHasOptions = GetInteractionOptionsByObjectId(ObjectId, Options);
	BroadcastOptionsChanged(ObjectId, ObjectId, bHasOptions ? Options : TArray<FPassageInteractionOption>{});
}

bool UPassageInteractionSubsystem::DetectInteractableFromView(
	APlayerController* PlayerController,
	float MaxDistance,
	FName& OutObjectId) const
{
	OutObjectId = NAME_None;

	if (!IsValid(PlayerController) || MaxDistance <= 0.0f)
	{
		return false;
	}

	UWorld* World = PlayerController->GetWorld();
	if (!IsValid(World))
	{
		return false;
	}

	FVector ViewLocation = FVector::ZeroVector;
	FRotator ViewRotation = FRotator::ZeroRotator;
	PlayerController->GetPlayerViewPoint(ViewLocation, ViewRotation);

	const FVector TraceStart = ViewLocation;
	const FVector TraceEnd = TraceStart + ViewRotation.Vector() * MaxDistance;

	FCollisionQueryParams QueryParams(SCENE_QUERY_STAT(PassageInteractionSubsystem_DetectInteractableFromView), false);
	QueryParams.AddIgnoredActor(PlayerController);
	if (APawn* Pawn = PlayerController->GetPawn())
	{
		QueryParams.AddIgnoredActor(Pawn);
	}

	FHitResult HitResult;
	if (!World->LineTraceSingleByChannel(HitResult, TraceStart, TraceEnd, ECC_Visibility, QueryParams))
	{
		return false;
	}

	AActor* HitActor = HitResult.GetActor();
	if (!IsValid(HitActor))
	{
		return false;
	}

	if (UPassageInteractableComponent* Interactable = HitActor->FindComponentByClass<UPassageInteractableComponent>())
	{
		const FName ObjectId = Interactable->GetObjectId();
		if (GetInteractableComponentByObjectId(ObjectId) == Interactable && !ObjectId.IsNone())
		{
			OutObjectId = ObjectId;
			return true;
		}
	}

	return false;
}

bool UPassageInteractionSubsystem::RegisterInteractableComponent(UPassageInteractableComponent* Component)
{
	if (!IsValid(Component))
	{
		UE_LOG(LogPassageInteractionSubsystem, Warning, TEXT("RegisterInteractableComponent rejected a null component."));
		return false;
	}

	const FName ObjectId = Component->GetObjectId();
	if (ObjectId.IsNone())
	{
		UE_LOG(LogPassageInteractionSubsystem, Warning, TEXT("RegisterInteractableComponent rejected %s because ObjectId is not set."), *GetPathNameSafe(Component));
		return false;
	}

	if (TWeakObjectPtr<UPassageInteractableComponent>* ExistingComponent = RegisteredComponents.Find(ObjectId))
	{
		if (ExistingComponent->Get() == Component)
		{
			return true;
		}

		if (!ExistingComponent->IsValid())
		{
			UE_LOG(LogPassageInteractionSubsystem, Warning, TEXT("Replacing stale interactable registration for ObjectId '%s'."), *ObjectId.ToString());
			*ExistingComponent = Component;
			TArray<FPassageInteractionOption> Options;
			Component->GetInteractionOptions(Options);
			BroadcastOptionsChanged(NAME_None, ObjectId, Options);
			return true;
		}

		UE_LOG(LogPassageInteractionSubsystem, Warning, TEXT("Duplicate interactable ObjectId '%s' rejected for %s. Existing component: %s"), *ObjectId.ToString(), *GetPathNameSafe(Component), *GetPathNameSafe(ExistingComponent->Get()));
		return false;
	}

	RegisteredComponents.Add(ObjectId, Component);
	TArray<FPassageInteractionOption> Options;
	Component->GetInteractionOptions(Options);
	BroadcastOptionsChanged(NAME_None, ObjectId, Options);
	return true;
}

void UPassageInteractionSubsystem::UnregisterInteractableComponent(UPassageInteractableComponent* Component)
{
	if (!IsValid(Component))
	{
		return;
	}

	const FName ObjectId = Component->GetObjectId();
	if (ObjectId.IsNone())
	{
		return;
	}

	if (TWeakObjectPtr<UPassageInteractableComponent>* ExistingComponent = RegisteredComponents.Find(ObjectId))
	{
		if (ExistingComponent->Get() == Component)
		{
			RegisteredComponents.Remove(ObjectId);

			if (FocusedObjectId == ObjectId)
			{
				ClearFocusedObject();
			}

			if (SelectedObjectId == ObjectId)
			{
				ClearSelection();
			}

			BroadcastOptionsChanged(ObjectId, NAME_None, TArray<FPassageInteractionOption>{});
		}
	}
}
