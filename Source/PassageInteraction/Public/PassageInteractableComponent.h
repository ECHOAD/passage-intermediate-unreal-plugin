#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "PassageInteractionTypes.h"
#include "PassageInteractableComponent.generated.h"

class AController;
class UPassageInteractionSubsystem;

UCLASS(ClassGroup=(Interaction), meta=(BlueprintSpawnableComponent))
class PASSAGEINTERACTION_API UPassageInteractableComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	UPassageInteractableComponent();

	virtual void BeginPlay() override;
	virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FPassageInteractionObjectId Identity;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	TArray<FPassageInteractionOption> Options;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	bool bAutoRegisterWithSubsystem = true;

	UFUNCTION(BlueprintCallable, Category="Interaction")
	void GetInteractionOptions(TArray<FPassageInteractionOption>& OutOptions) const;

	UFUNCTION(BlueprintCallable, Category="Interaction")
	bool ExecuteInteractionRequest(const FPassageInteractionRequest& Request, FPassageInteractionResult& OutResult);

	UFUNCTION(BlueprintCallable, BlueprintNativeEvent, Category="Interaction")
	bool PerformInteraction(const FPassageInteractionRequest& Request, FPassageInteractionResult& OutResult);

	UFUNCTION(BlueprintCallable, Category="Interaction")
	bool ValidateInteractionRequest(const FPassageInteractionRequest& Request, FText& OutFailureReason) const;

	UFUNCTION(BlueprintCallable, Category="Interaction")
	bool ValidateInteractionRequestForController(const FPassageInteractionRequest& Request, const AController* InstigatingController, FText& OutFailureReason) const;

	FName GetObjectId() const;
	FName GetObjectType() const;
	FText GetDisplayName() const;

private:
	bool bRegisteredWithSubsystem = false;
};
