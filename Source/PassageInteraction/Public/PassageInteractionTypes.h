#pragma once

#include "CoreMinimal.h"
#include "Engine/Texture2D.h"
#include "PassageInteractionTypes.generated.h"

USTRUCT(BlueprintType)
struct PASSAGEINTERACTION_API FPassageInteractionObjectId
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FName ObjectId = NAME_None;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FName ObjectType = NAME_None;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FText DisplayName;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FString MetadataJson;
};

USTRUCT(BlueprintType)
struct PASSAGEINTERACTION_API FPassageInteractionOption
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FName ObjectId = NAME_None;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FName ObjectType = NAME_None;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FText DisplayName;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FName ActionId = NAME_None;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FText Label;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	bool bEnabled = true;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FText DisabledReason;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction", meta=(ClampMin="0.0"))
	float DistanceRequired = 0.0f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	int32 Priority = 0;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	TObjectPtr<UTexture2D> Icon = nullptr;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FString MetadataJson;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FString IdempotencyKey;
};

USTRUCT(BlueprintType)
struct PASSAGEINTERACTION_API FPassageInteractionRequest
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FName ObjectId = NAME_None;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FName ActionId = NAME_None;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FString RequestId;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FString MetadataJson;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FString IdempotencyKey;
};

USTRUCT(BlueprintType)
struct PASSAGEINTERACTION_API FPassageInteractionResult
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FName ObjectId = NAME_None;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FName ActionId = NAME_None;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	bool bSucceeded = false;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FString RequestId;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FText DisabledReason;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FString MetadataJson;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Interaction")
	FString IdempotencyKey;
};
