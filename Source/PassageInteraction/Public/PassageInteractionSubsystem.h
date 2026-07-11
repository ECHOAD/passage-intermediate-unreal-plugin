#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "Subsystems/WorldSubsystem.h"
#include "PassageInteractionTypes.h"
#include "PassageInteractionSubsystem.generated.h"

class UPassageInteractableComponent;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(
	FPassageInteractionFocusChangedSignature,
	FName,
	OldObjectId,
	FName,
	NewObjectId,
	const TArray<FPassageInteractionOption>&,
	Options);

DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(
	FPassageInteractionSelectionChangedSignature,
	FName,
	OldObjectId,
	FName,
	NewObjectId,
	const TArray<FPassageInteractionOption>&,
	Options);

DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(
	FPassageInteractionOptionsChangedSignature,
	FName,
	OldObjectId,
	FName,
	NewObjectId,
	const TArray<FPassageInteractionOption>&,
	Options);

UCLASS()
class PASSAGEINTERACTION_API UPassageInteractionSubsystem : public UWorldSubsystem
{
	GENERATED_BODY()

public:
	virtual void Deinitialize() override;

	UFUNCTION(BlueprintCallable, Category="Interaction")
	UPassageInteractableComponent* GetInteractableComponentByObjectId(FName ObjectId) const;

	UFUNCTION(BlueprintCallable, Category="Interaction")
	void SetFocusedObjectId(FName NewObjectId);

	UFUNCTION(BlueprintCallable, Category="Interaction")
	void ClearFocusedObject();

	UFUNCTION(BlueprintPure, Category="Interaction")
	FName GetFocusedObjectId() const;

	UFUNCTION(BlueprintCallable, Category="Interaction")
	void SetSelectedObjectId(FName NewObjectId);

	UFUNCTION(BlueprintCallable, Category="Interaction")
	void ClearSelection();

	UFUNCTION(BlueprintPure, Category="Interaction")
	FName GetSelectedObjectId() const;

	UFUNCTION(BlueprintCallable, Category="Interaction")
	bool GetInteractionOptionsByObjectId(FName ObjectId, TArray<FPassageInteractionOption>& OutOptions) const;

	UFUNCTION(BlueprintCallable, Category="Interaction")
	void NotifyInteractionOptionsChanged(FName ObjectId);

	UFUNCTION(BlueprintCallable, Category="Interaction")
	bool DetectInteractableFromView(APlayerController* PlayerController, float MaxDistance, FName& OutObjectId) const;

	UPROPERTY(BlueprintAssignable, Category="Interaction")
	FPassageInteractionFocusChangedSignature OnFocusedObjectChanged;

	UPROPERTY(BlueprintAssignable, Category="Interaction")
	FPassageInteractionSelectionChangedSignature OnSelectedObjectChanged;

	UPROPERTY(BlueprintAssignable, Category="Interaction")
	FPassageInteractionOptionsChangedSignature OnInteractionOptionsChanged;

	bool RegisterInteractableComponent(UPassageInteractableComponent* Component);
	void UnregisterInteractableComponent(UPassageInteractableComponent* Component);

private:
	void BroadcastFocusChanged(FName OldObjectId, FName NewObjectId);
	void BroadcastSelectionChanged(FName OldObjectId, FName NewObjectId);
	void BroadcastOptionsChanged(FName OldObjectId, FName NewObjectId, const TArray<FPassageInteractionOption>& Options);

	mutable TMap<FName, TWeakObjectPtr<UPassageInteractableComponent>> RegisteredComponents;
	FName FocusedObjectId = NAME_None;
	FName SelectedObjectId = NAME_None;
};
