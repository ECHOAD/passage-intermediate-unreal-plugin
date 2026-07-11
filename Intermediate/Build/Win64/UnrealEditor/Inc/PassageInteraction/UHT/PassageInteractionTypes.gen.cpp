// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "PassageInteraction/Public/PassageInteractionTypes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePassageInteractionTypes() {}
// Cross Module References
	ENGINE_API UClass* Z_Construct_UClass_UTexture2D_NoRegister();
	PASSAGEINTERACTION_API UScriptStruct* Z_Construct_UScriptStruct_FPassageInteractionObjectId();
	PASSAGEINTERACTION_API UScriptStruct* Z_Construct_UScriptStruct_FPassageInteractionOption();
	PASSAGEINTERACTION_API UScriptStruct* Z_Construct_UScriptStruct_FPassageInteractionRequest();
	PASSAGEINTERACTION_API UScriptStruct* Z_Construct_UScriptStruct_FPassageInteractionResult();
	UPackage* Z_Construct_UPackage__Script_PassageInteraction();
// End Cross Module References
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_PassageInteractionObjectId;
class UScriptStruct* FPassageInteractionObjectId::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_PassageInteractionObjectId.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_PassageInteractionObjectId.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FPassageInteractionObjectId, (UObject*)Z_Construct_UPackage__Script_PassageInteraction(), TEXT("PassageInteractionObjectId"));
	}
	return Z_Registration_Info_UScriptStruct_PassageInteractionObjectId.OuterSingleton;
}
template<> PASSAGEINTERACTION_API UScriptStruct* StaticStruct<FPassageInteractionObjectId>()
{
	return FPassageInteractionObjectId::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ObjectId_MetaData[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_ObjectId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ObjectType_MetaData[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_ObjectType;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DisplayName_MetaData[];
#endif
		static const UECodeGen_Private::FTextPropertyParams NewProp_DisplayName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MetadataJson_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_MetadataJson;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FPassageInteractionObjectId>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewProp_ObjectId_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewProp_ObjectId = { "ObjectId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionObjectId, ObjectId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewProp_ObjectId_MetaData), Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewProp_ObjectId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewProp_ObjectType_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewProp_ObjectType = { "ObjectType", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionObjectId, ObjectType), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewProp_ObjectType_MetaData), Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewProp_ObjectType_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewProp_DisplayName_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionObjectId, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewProp_DisplayName_MetaData), Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewProp_DisplayName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewProp_MetadataJson_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewProp_MetadataJson = { "MetadataJson", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionObjectId, MetadataJson), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewProp_MetadataJson_MetaData), Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewProp_MetadataJson_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewProp_ObjectId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewProp_ObjectType,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewProp_DisplayName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewProp_MetadataJson,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_PassageInteraction,
		nullptr,
		&NewStructOps,
		"PassageInteractionObjectId",
		Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::PropPointers),
		sizeof(FPassageInteractionObjectId),
		alignof(FPassageInteractionObjectId),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000201),
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::Struct_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::PropPointers) < 2048);
	UScriptStruct* Z_Construct_UScriptStruct_FPassageInteractionObjectId()
	{
		if (!Z_Registration_Info_UScriptStruct_PassageInteractionObjectId.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_PassageInteractionObjectId.InnerSingleton, Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_PassageInteractionObjectId.InnerSingleton;
	}
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_PassageInteractionOption;
class UScriptStruct* FPassageInteractionOption::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_PassageInteractionOption.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_PassageInteractionOption.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FPassageInteractionOption, (UObject*)Z_Construct_UPackage__Script_PassageInteraction(), TEXT("PassageInteractionOption"));
	}
	return Z_Registration_Info_UScriptStruct_PassageInteractionOption.OuterSingleton;
}
template<> PASSAGEINTERACTION_API UScriptStruct* StaticStruct<FPassageInteractionOption>()
{
	return FPassageInteractionOption::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FPassageInteractionOption_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ObjectId_MetaData[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_ObjectId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ObjectType_MetaData[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_ObjectType;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DisplayName_MetaData[];
#endif
		static const UECodeGen_Private::FTextPropertyParams NewProp_DisplayName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ActionId_MetaData[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_ActionId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Label_MetaData[];
#endif
		static const UECodeGen_Private::FTextPropertyParams NewProp_Label;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bEnabled_MetaData[];
#endif
		static void NewProp_bEnabled_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnabled;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DisabledReason_MetaData[];
#endif
		static const UECodeGen_Private::FTextPropertyParams NewProp_DisabledReason;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DistanceRequired_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_DistanceRequired;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Priority_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_Priority;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Icon_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_Icon;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MetadataJson_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_MetadataJson;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_IdempotencyKey_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_IdempotencyKey;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FPassageInteractionOption>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_ObjectId_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_ObjectId = { "ObjectId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionOption, ObjectId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_ObjectId_MetaData), Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_ObjectId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_ObjectType_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_ObjectType = { "ObjectType", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionOption, ObjectType), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_ObjectType_MetaData), Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_ObjectType_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_DisplayName_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionOption, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_DisplayName_MetaData), Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_DisplayName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_ActionId_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_ActionId = { "ActionId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionOption, ActionId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_ActionId_MetaData), Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_ActionId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_Label_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_Label = { "Label", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionOption, Label), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_Label_MetaData), Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_Label_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_bEnabled_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	void Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_bEnabled_SetBit(void* Obj)
	{
		((FPassageInteractionOption*)Obj)->bEnabled = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_bEnabled = { "bEnabled", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FPassageInteractionOption), &Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_bEnabled_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_bEnabled_MetaData), Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_bEnabled_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_DisabledReason_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_DisabledReason = { "DisabledReason", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionOption, DisabledReason), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_DisabledReason_MetaData), Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_DisabledReason_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_DistanceRequired_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ClampMin", "0.0" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_DistanceRequired = { "DistanceRequired", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionOption, DistanceRequired), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_DistanceRequired_MetaData), Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_DistanceRequired_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_Priority_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_Priority = { "Priority", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionOption, Priority), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_Priority_MetaData), Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_Priority_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_Icon_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_Icon = { "Icon", nullptr, (EPropertyFlags)0x0014000000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionOption, Icon), Z_Construct_UClass_UTexture2D_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_Icon_MetaData), Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_Icon_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_MetadataJson_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_MetadataJson = { "MetadataJson", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionOption, MetadataJson), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_MetadataJson_MetaData), Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_MetadataJson_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_IdempotencyKey_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_IdempotencyKey = { "IdempotencyKey", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionOption, IdempotencyKey), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_IdempotencyKey_MetaData), Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_IdempotencyKey_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_ObjectId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_ObjectType,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_DisplayName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_ActionId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_Label,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_bEnabled,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_DisabledReason,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_DistanceRequired,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_Priority,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_Icon,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_MetadataJson,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewProp_IdempotencyKey,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_PassageInteraction,
		nullptr,
		&NewStructOps,
		"PassageInteractionOption",
		Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::PropPointers),
		sizeof(FPassageInteractionOption),
		alignof(FPassageInteractionOption),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000201),
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::Struct_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::PropPointers) < 2048);
	UScriptStruct* Z_Construct_UScriptStruct_FPassageInteractionOption()
	{
		if (!Z_Registration_Info_UScriptStruct_PassageInteractionOption.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_PassageInteractionOption.InnerSingleton, Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_PassageInteractionOption.InnerSingleton;
	}
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_PassageInteractionRequest;
class UScriptStruct* FPassageInteractionRequest::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_PassageInteractionRequest.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_PassageInteractionRequest.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FPassageInteractionRequest, (UObject*)Z_Construct_UPackage__Script_PassageInteraction(), TEXT("PassageInteractionRequest"));
	}
	return Z_Registration_Info_UScriptStruct_PassageInteractionRequest.OuterSingleton;
}
template<> PASSAGEINTERACTION_API UScriptStruct* StaticStruct<FPassageInteractionRequest>()
{
	return FPassageInteractionRequest::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ObjectId_MetaData[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_ObjectId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ActionId_MetaData[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_ActionId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RequestId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_RequestId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MetadataJson_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_MetadataJson;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_IdempotencyKey_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_IdempotencyKey;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FPassageInteractionRequest>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_ObjectId_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_ObjectId = { "ObjectId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionRequest, ObjectId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_ObjectId_MetaData), Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_ObjectId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_ActionId_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_ActionId = { "ActionId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionRequest, ActionId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_ActionId_MetaData), Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_ActionId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_RequestId_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_RequestId = { "RequestId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionRequest, RequestId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_RequestId_MetaData), Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_RequestId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_MetadataJson_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_MetadataJson = { "MetadataJson", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionRequest, MetadataJson), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_MetadataJson_MetaData), Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_MetadataJson_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_IdempotencyKey_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_IdempotencyKey = { "IdempotencyKey", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionRequest, IdempotencyKey), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_IdempotencyKey_MetaData), Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_IdempotencyKey_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_ObjectId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_ActionId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_RequestId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_MetadataJson,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewProp_IdempotencyKey,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_PassageInteraction,
		nullptr,
		&NewStructOps,
		"PassageInteractionRequest",
		Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::PropPointers),
		sizeof(FPassageInteractionRequest),
		alignof(FPassageInteractionRequest),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000201),
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::Struct_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::PropPointers) < 2048);
	UScriptStruct* Z_Construct_UScriptStruct_FPassageInteractionRequest()
	{
		if (!Z_Registration_Info_UScriptStruct_PassageInteractionRequest.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_PassageInteractionRequest.InnerSingleton, Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_PassageInteractionRequest.InnerSingleton;
	}
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_PassageInteractionResult;
class UScriptStruct* FPassageInteractionResult::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_PassageInteractionResult.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_PassageInteractionResult.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FPassageInteractionResult, (UObject*)Z_Construct_UPackage__Script_PassageInteraction(), TEXT("PassageInteractionResult"));
	}
	return Z_Registration_Info_UScriptStruct_PassageInteractionResult.OuterSingleton;
}
template<> PASSAGEINTERACTION_API UScriptStruct* StaticStruct<FPassageInteractionResult>()
{
	return FPassageInteractionResult::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FPassageInteractionResult_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ObjectId_MetaData[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_ObjectId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ActionId_MetaData[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_ActionId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bSucceeded_MetaData[];
#endif
		static void NewProp_bSucceeded_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bSucceeded;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RequestId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_RequestId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DisabledReason_MetaData[];
#endif
		static const UECodeGen_Private::FTextPropertyParams NewProp_DisabledReason;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MetadataJson_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_MetadataJson;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_IdempotencyKey_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_IdempotencyKey;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FPassageInteractionResult>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_ObjectId_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_ObjectId = { "ObjectId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionResult, ObjectId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_ObjectId_MetaData), Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_ObjectId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_ActionId_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_ActionId = { "ActionId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionResult, ActionId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_ActionId_MetaData), Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_ActionId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_bSucceeded_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	void Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_bSucceeded_SetBit(void* Obj)
	{
		((FPassageInteractionResult*)Obj)->bSucceeded = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_bSucceeded = { "bSucceeded", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FPassageInteractionResult), &Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_bSucceeded_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_bSucceeded_MetaData), Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_bSucceeded_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_RequestId_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_RequestId = { "RequestId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionResult, RequestId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_RequestId_MetaData), Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_RequestId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_DisabledReason_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_DisabledReason = { "DisabledReason", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionResult, DisabledReason), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_DisabledReason_MetaData), Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_DisabledReason_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_MetadataJson_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_MetadataJson = { "MetadataJson", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionResult, MetadataJson), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_MetadataJson_MetaData), Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_MetadataJson_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_IdempotencyKey_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionTypes.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_IdempotencyKey = { "IdempotencyKey", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPassageInteractionResult, IdempotencyKey), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_IdempotencyKey_MetaData), Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_IdempotencyKey_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_ObjectId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_ActionId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_bSucceeded,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_RequestId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_DisabledReason,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_MetadataJson,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewProp_IdempotencyKey,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_PassageInteraction,
		nullptr,
		&NewStructOps,
		"PassageInteractionResult",
		Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::PropPointers),
		sizeof(FPassageInteractionResult),
		alignof(FPassageInteractionResult),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000201),
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::Struct_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::PropPointers) < 2048);
	UScriptStruct* Z_Construct_UScriptStruct_FPassageInteractionResult()
	{
		if (!Z_Registration_Info_UScriptStruct_PassageInteractionResult.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_PassageInteractionResult.InnerSingleton, Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_PassageInteractionResult.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionTypes_h_Statics
	{
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionTypes_h_Statics::ScriptStructInfo[] = {
		{ FPassageInteractionObjectId::StaticStruct, Z_Construct_UScriptStruct_FPassageInteractionObjectId_Statics::NewStructOps, TEXT("PassageInteractionObjectId"), &Z_Registration_Info_UScriptStruct_PassageInteractionObjectId, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FPassageInteractionObjectId), 6225270U) },
		{ FPassageInteractionOption::StaticStruct, Z_Construct_UScriptStruct_FPassageInteractionOption_Statics::NewStructOps, TEXT("PassageInteractionOption"), &Z_Registration_Info_UScriptStruct_PassageInteractionOption, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FPassageInteractionOption), 1878486718U) },
		{ FPassageInteractionRequest::StaticStruct, Z_Construct_UScriptStruct_FPassageInteractionRequest_Statics::NewStructOps, TEXT("PassageInteractionRequest"), &Z_Registration_Info_UScriptStruct_PassageInteractionRequest, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FPassageInteractionRequest), 3745762258U) },
		{ FPassageInteractionResult::StaticStruct, Z_Construct_UScriptStruct_FPassageInteractionResult_Statics::NewStructOps, TEXT("PassageInteractionResult"), &Z_Registration_Info_UScriptStruct_PassageInteractionResult, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FPassageInteractionResult), 1878873843U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionTypes_h_3785037878(TEXT("/Script/PassageInteraction"),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionTypes_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionTypes_h_Statics::ScriptStructInfo),
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
