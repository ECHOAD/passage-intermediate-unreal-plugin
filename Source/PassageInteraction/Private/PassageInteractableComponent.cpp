#include "PassageInteractableComponent.h"

#include "PassageInteractionSubsystem.h"
#include "Engine/World.h"
#include "GameFramework/Controller.h"
#include "GameFramework/Pawn.h"

UPassageInteractableComponent::UPassageInteractableComponent()
{
	PrimaryComponentTick.bCanEverTick = false;
}

void UPassageInteractableComponent::BeginPlay()
{
	Super::BeginPlay();

	if (bAutoRegisterWithSubsystem)
	{
		if (UPassageInteractionSubsystem* Subsystem = GetWorld() ? GetWorld()->GetSubsystem<UPassageInteractionSubsystem>() : nullptr)
		{
			bRegisteredWithSubsystem = Subsystem->RegisterInteractableComponent(this);
		}
	}
}

void UPassageInteractableComponent::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
	if (bRegisteredWithSubsystem)
	{
		if (UPassageInteractionSubsystem* Subsystem = GetWorld() ? GetWorld()->GetSubsystem<UPassageInteractionSubsystem>() : nullptr)
		{
			Subsystem->UnregisterInteractableComponent(this);
		}

		bRegisteredWithSubsystem = false;
	}

	Super::EndPlay(EndPlayReason);
}

void UPassageInteractableComponent::GetInteractionOptions(TArray<FPassageInteractionOption>& OutOptions) const
{
	OutOptions = Options;
}

bool UPassageInteractableComponent::ExecuteInteractionRequest(const FPassageInteractionRequest& Request, FPassageInteractionResult& OutResult)
{
	OutResult = FPassageInteractionResult{};
	OutResult.ObjectId = GetObjectId();
	OutResult.ActionId = Request.ActionId;
	OutResult.RequestId = Request.RequestId;
	OutResult.MetadataJson = Request.MetadataJson;
	OutResult.IdempotencyKey = Request.IdempotencyKey;

	if (!GetOwner() || !GetOwner()->HasAuthority())
	{
		OutResult.bSucceeded = false;
		OutResult.DisabledReason = NSLOCTEXT("PassageInteraction", "AuthorityOnly", "Interaction execution is authority-only.");
		return false;
	}

	FText FailureReason;
	if (!ValidateInteractionRequest(Request, FailureReason))
	{
		OutResult.bSucceeded = false;
		OutResult.DisabledReason = FailureReason;
		return false;
	}

	return PerformInteraction(Request, OutResult);
}

bool UPassageInteractableComponent::PerformInteraction_Implementation(const FPassageInteractionRequest& Request, FPassageInteractionResult& OutResult)
{
	OutResult.ObjectId = GetObjectId();
	OutResult.ActionId = Request.ActionId;
	OutResult.RequestId = Request.RequestId;
	OutResult.MetadataJson = Request.MetadataJson;
	OutResult.IdempotencyKey = Request.IdempotencyKey;
	OutResult.bSucceeded = false;
	OutResult.DisabledReason = NSLOCTEXT("PassageInteraction", "InteractionNotImplemented", "Interaction execution is not implemented yet.");
	return false;
}

bool UPassageInteractableComponent::ValidateInteractionRequest(const FPassageInteractionRequest& Request, FText& OutFailureReason) const
{
	OutFailureReason = FText::GetEmpty();

	if (GetObjectId().IsNone())
	{
		OutFailureReason = NSLOCTEXT("PassageInteraction", "MissingObjectId", "Interactable object id is not set.");
		return false;
	}

	if (Request.ObjectId != GetObjectId())
	{
		OutFailureReason = NSLOCTEXT("PassageInteraction", "ObjectIdMismatch", "Interaction request object id does not match this component.");
		return false;
	}

	if (Request.ActionId.IsNone())
	{
		OutFailureReason = NSLOCTEXT("PassageInteraction", "MissingActionId", "Interaction action id is not set.");
		return false;
	}

	if (Request.IdempotencyKey.IsEmpty())
	{
		OutFailureReason = NSLOCTEXT("PassageInteraction", "MissingIdempotencyKey", "Interaction idempotency key is not set.");
		return false;
	}

	for (const FPassageInteractionOption& Option : Options)
	{
		if (Option.ActionId == Request.ActionId)
		{
			if (!Option.bEnabled)
			{
				OutFailureReason = Option.DisabledReason.IsEmpty()
					? NSLOCTEXT("PassageInteraction", "OptionDisabled", "Interaction option is disabled.")
					: Option.DisabledReason;
				return false;
			}

			return true;
		}
	}

	OutFailureReason = NSLOCTEXT("PassageInteraction", "UnknownActionId", "Unknown interaction action id.");
	return false;
}

bool UPassageInteractableComponent::ValidateInteractionRequestForController(
	const FPassageInteractionRequest& Request,
	const AController* InstigatingController,
	FText& OutFailureReason) const
{
	if (!ValidateInteractionRequest(Request, OutFailureReason))
	{
		return false;
	}

	const FPassageInteractionOption* MatchingOption = Options.FindByPredicate(
		[&Request](const FPassageInteractionOption& Option)
		{
			return Option.ActionId == Request.ActionId;
		});
	if (!MatchingOption)
	{
		OutFailureReason = NSLOCTEXT("PassageInteraction", "UnknownActionId", "Unknown interaction action id.");
		return false;
	}

	if (MatchingOption->DistanceRequired <= 0.0f)
	{
		return true;
	}

	const APawn* InstigatorPawn = InstigatingController ? InstigatingController->GetPawn() : nullptr;
	const AActor* OwnerActor = GetOwner();
	if (!InstigatorPawn || !OwnerActor)
	{
		OutFailureReason = NSLOCTEXT("PassageInteraction", "MissingInteractionInstigator", "Interaction instigator is not available.");
		return false;
	}

	constexpr float DistanceTolerance = 25.0f;
	const float AllowedDistance = MatchingOption->DistanceRequired + DistanceTolerance;
	if (FVector::DistSquared(InstigatorPawn->GetActorLocation(), OwnerActor->GetActorLocation()) > FMath::Square(AllowedDistance))
	{
		OutFailureReason = NSLOCTEXT("PassageInteraction", "InteractionOutOfRange", "Interactable is out of range.");
		return false;
	}

	return true;
}

FName UPassageInteractableComponent::GetObjectId() const
{
	return Identity.ObjectId;
}

FName UPassageInteractableComponent::GetObjectType() const
{
	return Identity.ObjectType;
}

FText UPassageInteractableComponent::GetDisplayName() const
{
	return Identity.DisplayName;
}
