// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "PassageInteraction/Public/PassageInteractionSubsystem.h"
#include "PassageInteraction/Public/PassageInteractionTypes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePassageInteractionSubsystem() {}
// Cross Module References
	ENGINE_API UClass* Z_Construct_UClass_APlayerController_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UWorldSubsystem();
	PASSAGEINTERACTION_API UClass* Z_Construct_UClass_UPassageInteractableComponent_NoRegister();
	PASSAGEINTERACTION_API UClass* Z_Construct_UClass_UPassageInteractionSubsystem();
	PASSAGEINTERACTION_API UClass* Z_Construct_UClass_UPassageInteractionSubsystem_NoRegister();
	PASSAGEINTERACTION_API UFunction* Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature();
	PASSAGEINTERACTION_API UFunction* Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature();
	PASSAGEINTERACTION_API UFunction* Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature();
	PASSAGEINTERACTION_API UScriptStruct* Z_Construct_UScriptStruct_FPassageInteractionOption();
	UPackage* Z_Construct_UPackage__Script_PassageInteraction();
// End Cross Module References
	struct Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics
	{
		struct _Script_PassageInteraction_eventPassageInteractionFocusChangedSignature_Parms
		{
			FName OldObjectId;
			FName NewObjectId;
			TArray<FPassageInteractionOption> Options;
		};
		static const UECodeGen_Private::FNamePropertyParams NewProp_OldObjectId;
		static const UECodeGen_Private::FNamePropertyParams NewProp_NewObjectId;
		static const UECodeGen_Private::FStructPropertyParams NewProp_Options_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Options_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Options;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::NewProp_OldObjectId = { "OldObjectId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_PassageInteraction_eventPassageInteractionFocusChangedSignature_Parms, OldObjectId), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::NewProp_NewObjectId = { "NewObjectId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_PassageInteraction_eventPassageInteractionFocusChangedSignature_Parms, NewObjectId), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::NewProp_Options_Inner = { "Options", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FPassageInteractionOption, METADATA_PARAMS(0, nullptr) }; // 1878486718
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::NewProp_Options_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::NewProp_Options = { "Options", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_PassageInteraction_eventPassageInteractionFocusChangedSignature_Parms, Options), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::NewProp_Options_MetaData), Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::NewProp_Options_MetaData) }; // 1878486718
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::NewProp_OldObjectId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::NewProp_NewObjectId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::NewProp_Options_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::NewProp_Options,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/PassageInteractionSubsystem.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_PassageInteraction, nullptr, "PassageInteractionFocusChangedSignature__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::_Script_PassageInteraction_eventPassageInteractionFocusChangedSignature_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::_Script_PassageInteraction_eventPassageInteractionFocusChangedSignature_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void FPassageInteractionFocusChangedSignature_DelegateWrapper(const FMulticastScriptDelegate& PassageInteractionFocusChangedSignature, FName OldObjectId, FName NewObjectId, TArray<FPassageInteractionOption> const& Options)
{
	struct _Script_PassageInteraction_eventPassageInteractionFocusChangedSignature_Parms
	{
		FName OldObjectId;
		FName NewObjectId;
		TArray<FPassageInteractionOption> Options;
	};
	_Script_PassageInteraction_eventPassageInteractionFocusChangedSignature_Parms Parms;
	Parms.OldObjectId=OldObjectId;
	Parms.NewObjectId=NewObjectId;
	Parms.Options=Options;
	PassageInteractionFocusChangedSignature.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics
	{
		struct _Script_PassageInteraction_eventPassageInteractionSelectionChangedSignature_Parms
		{
			FName OldObjectId;
			FName NewObjectId;
			TArray<FPassageInteractionOption> Options;
		};
		static const UECodeGen_Private::FNamePropertyParams NewProp_OldObjectId;
		static const UECodeGen_Private::FNamePropertyParams NewProp_NewObjectId;
		static const UECodeGen_Private::FStructPropertyParams NewProp_Options_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Options_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Options;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::NewProp_OldObjectId = { "OldObjectId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_PassageInteraction_eventPassageInteractionSelectionChangedSignature_Parms, OldObjectId), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::NewProp_NewObjectId = { "NewObjectId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_PassageInteraction_eventPassageInteractionSelectionChangedSignature_Parms, NewObjectId), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::NewProp_Options_Inner = { "Options", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FPassageInteractionOption, METADATA_PARAMS(0, nullptr) }; // 1878486718
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::NewProp_Options_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::NewProp_Options = { "Options", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_PassageInteraction_eventPassageInteractionSelectionChangedSignature_Parms, Options), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::NewProp_Options_MetaData), Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::NewProp_Options_MetaData) }; // 1878486718
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::NewProp_OldObjectId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::NewProp_NewObjectId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::NewProp_Options_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::NewProp_Options,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/PassageInteractionSubsystem.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_PassageInteraction, nullptr, "PassageInteractionSelectionChangedSignature__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::_Script_PassageInteraction_eventPassageInteractionSelectionChangedSignature_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::_Script_PassageInteraction_eventPassageInteractionSelectionChangedSignature_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void FPassageInteractionSelectionChangedSignature_DelegateWrapper(const FMulticastScriptDelegate& PassageInteractionSelectionChangedSignature, FName OldObjectId, FName NewObjectId, TArray<FPassageInteractionOption> const& Options)
{
	struct _Script_PassageInteraction_eventPassageInteractionSelectionChangedSignature_Parms
	{
		FName OldObjectId;
		FName NewObjectId;
		TArray<FPassageInteractionOption> Options;
	};
	_Script_PassageInteraction_eventPassageInteractionSelectionChangedSignature_Parms Parms;
	Parms.OldObjectId=OldObjectId;
	Parms.NewObjectId=NewObjectId;
	Parms.Options=Options;
	PassageInteractionSelectionChangedSignature.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics
	{
		struct _Script_PassageInteraction_eventPassageInteractionOptionsChangedSignature_Parms
		{
			FName OldObjectId;
			FName NewObjectId;
			TArray<FPassageInteractionOption> Options;
		};
		static const UECodeGen_Private::FNamePropertyParams NewProp_OldObjectId;
		static const UECodeGen_Private::FNamePropertyParams NewProp_NewObjectId;
		static const UECodeGen_Private::FStructPropertyParams NewProp_Options_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Options_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Options;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::NewProp_OldObjectId = { "OldObjectId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_PassageInteraction_eventPassageInteractionOptionsChangedSignature_Parms, OldObjectId), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::NewProp_NewObjectId = { "NewObjectId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_PassageInteraction_eventPassageInteractionOptionsChangedSignature_Parms, NewObjectId), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::NewProp_Options_Inner = { "Options", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FPassageInteractionOption, METADATA_PARAMS(0, nullptr) }; // 1878486718
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::NewProp_Options_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::NewProp_Options = { "Options", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_PassageInteraction_eventPassageInteractionOptionsChangedSignature_Parms, Options), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::NewProp_Options_MetaData), Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::NewProp_Options_MetaData) }; // 1878486718
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::NewProp_OldObjectId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::NewProp_NewObjectId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::NewProp_Options_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::NewProp_Options,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/PassageInteractionSubsystem.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_PassageInteraction, nullptr, "PassageInteractionOptionsChangedSignature__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::_Script_PassageInteraction_eventPassageInteractionOptionsChangedSignature_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::_Script_PassageInteraction_eventPassageInteractionOptionsChangedSignature_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void FPassageInteractionOptionsChangedSignature_DelegateWrapper(const FMulticastScriptDelegate& PassageInteractionOptionsChangedSignature, FName OldObjectId, FName NewObjectId, TArray<FPassageInteractionOption> const& Options)
{
	struct _Script_PassageInteraction_eventPassageInteractionOptionsChangedSignature_Parms
	{
		FName OldObjectId;
		FName NewObjectId;
		TArray<FPassageInteractionOption> Options;
	};
	_Script_PassageInteraction_eventPassageInteractionOptionsChangedSignature_Parms Parms;
	Parms.OldObjectId=OldObjectId;
	Parms.NewObjectId=NewObjectId;
	Parms.Options=Options;
	PassageInteractionOptionsChangedSignature.ProcessMulticastDelegate<UObject>(&Parms);
}
	DEFINE_FUNCTION(UPassageInteractionSubsystem::execDetectInteractableFromView)
	{
		P_GET_OBJECT(APlayerController,Z_Param_PlayerController);
		P_GET_PROPERTY(FFloatProperty,Z_Param_MaxDistance);
		P_GET_PROPERTY_REF(FNameProperty,Z_Param_Out_OutObjectId);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->DetectInteractableFromView(Z_Param_PlayerController,Z_Param_MaxDistance,Z_Param_Out_OutObjectId);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UPassageInteractionSubsystem::execNotifyInteractionOptionsChanged)
	{
		P_GET_PROPERTY(FNameProperty,Z_Param_ObjectId);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->NotifyInteractionOptionsChanged(Z_Param_ObjectId);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UPassageInteractionSubsystem::execGetInteractionOptionsByObjectId)
	{
		P_GET_PROPERTY(FNameProperty,Z_Param_ObjectId);
		P_GET_TARRAY_REF(FPassageInteractionOption,Z_Param_Out_OutOptions);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->GetInteractionOptionsByObjectId(Z_Param_ObjectId,Z_Param_Out_OutOptions);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UPassageInteractionSubsystem::execGetSelectedObjectId)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FName*)Z_Param__Result=P_THIS->GetSelectedObjectId();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UPassageInteractionSubsystem::execClearSelection)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ClearSelection();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UPassageInteractionSubsystem::execSetSelectedObjectId)
	{
		P_GET_PROPERTY(FNameProperty,Z_Param_NewObjectId);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SetSelectedObjectId(Z_Param_NewObjectId);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UPassageInteractionSubsystem::execGetFocusedObjectId)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FName*)Z_Param__Result=P_THIS->GetFocusedObjectId();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UPassageInteractionSubsystem::execClearFocusedObject)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ClearFocusedObject();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UPassageInteractionSubsystem::execSetFocusedObjectId)
	{
		P_GET_PROPERTY(FNameProperty,Z_Param_NewObjectId);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SetFocusedObjectId(Z_Param_NewObjectId);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UPassageInteractionSubsystem::execGetInteractableComponentByObjectId)
	{
		P_GET_PROPERTY(FNameProperty,Z_Param_ObjectId);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UPassageInteractableComponent**)Z_Param__Result=P_THIS->GetInteractableComponentByObjectId(Z_Param_ObjectId);
		P_NATIVE_END;
	}
	void UPassageInteractionSubsystem::StaticRegisterNativesUPassageInteractionSubsystem()
	{
		UClass* Class = UPassageInteractionSubsystem::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "ClearFocusedObject", &UPassageInteractionSubsystem::execClearFocusedObject },
			{ "ClearSelection", &UPassageInteractionSubsystem::execClearSelection },
			{ "DetectInteractableFromView", &UPassageInteractionSubsystem::execDetectInteractableFromView },
			{ "GetFocusedObjectId", &UPassageInteractionSubsystem::execGetFocusedObjectId },
			{ "GetInteractableComponentByObjectId", &UPassageInteractionSubsystem::execGetInteractableComponentByObjectId },
			{ "GetInteractionOptionsByObjectId", &UPassageInteractionSubsystem::execGetInteractionOptionsByObjectId },
			{ "GetSelectedObjectId", &UPassageInteractionSubsystem::execGetSelectedObjectId },
			{ "NotifyInteractionOptionsChanged", &UPassageInteractionSubsystem::execNotifyInteractionOptionsChanged },
			{ "SetFocusedObjectId", &UPassageInteractionSubsystem::execSetFocusedObjectId },
			{ "SetSelectedObjectId", &UPassageInteractionSubsystem::execSetSelectedObjectId },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UPassageInteractionSubsystem_ClearFocusedObject_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractionSubsystem_ClearFocusedObject_Statics::Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionSubsystem.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPassageInteractionSubsystem_ClearFocusedObject_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UPassageInteractionSubsystem, nullptr, "ClearFocusedObject", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_ClearFocusedObject_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPassageInteractionSubsystem_ClearFocusedObject_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UPassageInteractionSubsystem_ClearFocusedObject()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPassageInteractionSubsystem_ClearFocusedObject_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UPassageInteractionSubsystem_ClearSelection_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractionSubsystem_ClearSelection_Statics::Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionSubsystem.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPassageInteractionSubsystem_ClearSelection_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UPassageInteractionSubsystem, nullptr, "ClearSelection", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_ClearSelection_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPassageInteractionSubsystem_ClearSelection_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UPassageInteractionSubsystem_ClearSelection()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPassageInteractionSubsystem_ClearSelection_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics
	{
		struct PassageInteractionSubsystem_eventDetectInteractableFromView_Parms
		{
			APlayerController* PlayerController;
			float MaxDistance;
			FName OutObjectId;
			bool ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_PlayerController;
		static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxDistance;
		static const UECodeGen_Private::FNamePropertyParams NewProp_OutObjectId;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::NewProp_PlayerController = { "PlayerController", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractionSubsystem_eventDetectInteractableFromView_Parms, PlayerController), Z_Construct_UClass_APlayerController_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::NewProp_MaxDistance = { "MaxDistance", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractionSubsystem_eventDetectInteractableFromView_Parms, MaxDistance), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::NewProp_OutObjectId = { "OutObjectId", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractionSubsystem_eventDetectInteractableFromView_Parms, OutObjectId), METADATA_PARAMS(0, nullptr) };
	void Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((PassageInteractionSubsystem_eventDetectInteractableFromView_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(PassageInteractionSubsystem_eventDetectInteractableFromView_Parms), &Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::NewProp_PlayerController,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::NewProp_MaxDistance,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::NewProp_OutObjectId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionSubsystem.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UPassageInteractionSubsystem, nullptr, "DetectInteractableFromView", nullptr, nullptr, Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::PropPointers), sizeof(Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::PassageInteractionSubsystem_eventDetectInteractableFromView_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::PassageInteractionSubsystem_eventDetectInteractableFromView_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UPassageInteractionSubsystem_GetFocusedObjectId_Statics
	{
		struct PassageInteractionSubsystem_eventGetFocusedObjectId_Parms
		{
			FName ReturnValue;
		};
		static const UECodeGen_Private::FNamePropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UPassageInteractionSubsystem_GetFocusedObjectId_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractionSubsystem_eventGetFocusedObjectId_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UPassageInteractionSubsystem_GetFocusedObjectId_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractionSubsystem_GetFocusedObjectId_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractionSubsystem_GetFocusedObjectId_Statics::Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionSubsystem.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPassageInteractionSubsystem_GetFocusedObjectId_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UPassageInteractionSubsystem, nullptr, "GetFocusedObjectId", nullptr, nullptr, Z_Construct_UFunction_UPassageInteractionSubsystem_GetFocusedObjectId_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_GetFocusedObjectId_Statics::PropPointers), sizeof(Z_Construct_UFunction_UPassageInteractionSubsystem_GetFocusedObjectId_Statics::PassageInteractionSubsystem_eventGetFocusedObjectId_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_GetFocusedObjectId_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPassageInteractionSubsystem_GetFocusedObjectId_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_GetFocusedObjectId_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UPassageInteractionSubsystem_GetFocusedObjectId_Statics::PassageInteractionSubsystem_eventGetFocusedObjectId_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UPassageInteractionSubsystem_GetFocusedObjectId()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPassageInteractionSubsystem_GetFocusedObjectId_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId_Statics
	{
		struct PassageInteractionSubsystem_eventGetInteractableComponentByObjectId_Parms
		{
			FName ObjectId;
			UPassageInteractableComponent* ReturnValue;
		};
		static const UECodeGen_Private::FNamePropertyParams NewProp_ObjectId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId_Statics::NewProp_ObjectId = { "ObjectId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractionSubsystem_eventGetInteractableComponentByObjectId_Parms, ObjectId), METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractionSubsystem_eventGetInteractableComponentByObjectId_Parms, ReturnValue), Z_Construct_UClass_UPassageInteractableComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId_Statics::NewProp_ReturnValue_MetaData), Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId_Statics::NewProp_ReturnValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId_Statics::NewProp_ObjectId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId_Statics::Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionSubsystem.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UPassageInteractionSubsystem, nullptr, "GetInteractableComponentByObjectId", nullptr, nullptr, Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId_Statics::PropPointers), sizeof(Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId_Statics::PassageInteractionSubsystem_eventGetInteractableComponentByObjectId_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId_Statics::PassageInteractionSubsystem_eventGetInteractableComponentByObjectId_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics
	{
		struct PassageInteractionSubsystem_eventGetInteractionOptionsByObjectId_Parms
		{
			FName ObjectId;
			TArray<FPassageInteractionOption> OutOptions;
			bool ReturnValue;
		};
		static const UECodeGen_Private::FNamePropertyParams NewProp_ObjectId;
		static const UECodeGen_Private::FStructPropertyParams NewProp_OutOptions_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_OutOptions;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::NewProp_ObjectId = { "ObjectId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractionSubsystem_eventGetInteractionOptionsByObjectId_Parms, ObjectId), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::NewProp_OutOptions_Inner = { "OutOptions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FPassageInteractionOption, METADATA_PARAMS(0, nullptr) }; // 1878486718
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::NewProp_OutOptions = { "OutOptions", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractionSubsystem_eventGetInteractionOptionsByObjectId_Parms, OutOptions), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 1878486718
	void Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((PassageInteractionSubsystem_eventGetInteractionOptionsByObjectId_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(PassageInteractionSubsystem_eventGetInteractionOptionsByObjectId_Parms), &Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::NewProp_ObjectId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::NewProp_OutOptions_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::NewProp_OutOptions,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionSubsystem.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UPassageInteractionSubsystem, nullptr, "GetInteractionOptionsByObjectId", nullptr, nullptr, Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::PropPointers), sizeof(Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::PassageInteractionSubsystem_eventGetInteractionOptionsByObjectId_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::PassageInteractionSubsystem_eventGetInteractionOptionsByObjectId_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UPassageInteractionSubsystem_GetSelectedObjectId_Statics
	{
		struct PassageInteractionSubsystem_eventGetSelectedObjectId_Parms
		{
			FName ReturnValue;
		};
		static const UECodeGen_Private::FNamePropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UPassageInteractionSubsystem_GetSelectedObjectId_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractionSubsystem_eventGetSelectedObjectId_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UPassageInteractionSubsystem_GetSelectedObjectId_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractionSubsystem_GetSelectedObjectId_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractionSubsystem_GetSelectedObjectId_Statics::Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionSubsystem.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPassageInteractionSubsystem_GetSelectedObjectId_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UPassageInteractionSubsystem, nullptr, "GetSelectedObjectId", nullptr, nullptr, Z_Construct_UFunction_UPassageInteractionSubsystem_GetSelectedObjectId_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_GetSelectedObjectId_Statics::PropPointers), sizeof(Z_Construct_UFunction_UPassageInteractionSubsystem_GetSelectedObjectId_Statics::PassageInteractionSubsystem_eventGetSelectedObjectId_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_GetSelectedObjectId_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPassageInteractionSubsystem_GetSelectedObjectId_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_GetSelectedObjectId_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UPassageInteractionSubsystem_GetSelectedObjectId_Statics::PassageInteractionSubsystem_eventGetSelectedObjectId_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UPassageInteractionSubsystem_GetSelectedObjectId()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPassageInteractionSubsystem_GetSelectedObjectId_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UPassageInteractionSubsystem_NotifyInteractionOptionsChanged_Statics
	{
		struct PassageInteractionSubsystem_eventNotifyInteractionOptionsChanged_Parms
		{
			FName ObjectId;
		};
		static const UECodeGen_Private::FNamePropertyParams NewProp_ObjectId;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UPassageInteractionSubsystem_NotifyInteractionOptionsChanged_Statics::NewProp_ObjectId = { "ObjectId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractionSubsystem_eventNotifyInteractionOptionsChanged_Parms, ObjectId), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UPassageInteractionSubsystem_NotifyInteractionOptionsChanged_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractionSubsystem_NotifyInteractionOptionsChanged_Statics::NewProp_ObjectId,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractionSubsystem_NotifyInteractionOptionsChanged_Statics::Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionSubsystem.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPassageInteractionSubsystem_NotifyInteractionOptionsChanged_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UPassageInteractionSubsystem, nullptr, "NotifyInteractionOptionsChanged", nullptr, nullptr, Z_Construct_UFunction_UPassageInteractionSubsystem_NotifyInteractionOptionsChanged_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_NotifyInteractionOptionsChanged_Statics::PropPointers), sizeof(Z_Construct_UFunction_UPassageInteractionSubsystem_NotifyInteractionOptionsChanged_Statics::PassageInteractionSubsystem_eventNotifyInteractionOptionsChanged_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_NotifyInteractionOptionsChanged_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPassageInteractionSubsystem_NotifyInteractionOptionsChanged_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_NotifyInteractionOptionsChanged_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UPassageInteractionSubsystem_NotifyInteractionOptionsChanged_Statics::PassageInteractionSubsystem_eventNotifyInteractionOptionsChanged_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UPassageInteractionSubsystem_NotifyInteractionOptionsChanged()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPassageInteractionSubsystem_NotifyInteractionOptionsChanged_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UPassageInteractionSubsystem_SetFocusedObjectId_Statics
	{
		struct PassageInteractionSubsystem_eventSetFocusedObjectId_Parms
		{
			FName NewObjectId;
		};
		static const UECodeGen_Private::FNamePropertyParams NewProp_NewObjectId;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UPassageInteractionSubsystem_SetFocusedObjectId_Statics::NewProp_NewObjectId = { "NewObjectId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractionSubsystem_eventSetFocusedObjectId_Parms, NewObjectId), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UPassageInteractionSubsystem_SetFocusedObjectId_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractionSubsystem_SetFocusedObjectId_Statics::NewProp_NewObjectId,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractionSubsystem_SetFocusedObjectId_Statics::Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionSubsystem.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPassageInteractionSubsystem_SetFocusedObjectId_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UPassageInteractionSubsystem, nullptr, "SetFocusedObjectId", nullptr, nullptr, Z_Construct_UFunction_UPassageInteractionSubsystem_SetFocusedObjectId_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_SetFocusedObjectId_Statics::PropPointers), sizeof(Z_Construct_UFunction_UPassageInteractionSubsystem_SetFocusedObjectId_Statics::PassageInteractionSubsystem_eventSetFocusedObjectId_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_SetFocusedObjectId_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPassageInteractionSubsystem_SetFocusedObjectId_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_SetFocusedObjectId_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UPassageInteractionSubsystem_SetFocusedObjectId_Statics::PassageInteractionSubsystem_eventSetFocusedObjectId_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UPassageInteractionSubsystem_SetFocusedObjectId()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPassageInteractionSubsystem_SetFocusedObjectId_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UPassageInteractionSubsystem_SetSelectedObjectId_Statics
	{
		struct PassageInteractionSubsystem_eventSetSelectedObjectId_Parms
		{
			FName NewObjectId;
		};
		static const UECodeGen_Private::FNamePropertyParams NewProp_NewObjectId;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UPassageInteractionSubsystem_SetSelectedObjectId_Statics::NewProp_NewObjectId = { "NewObjectId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractionSubsystem_eventSetSelectedObjectId_Parms, NewObjectId), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UPassageInteractionSubsystem_SetSelectedObjectId_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractionSubsystem_SetSelectedObjectId_Statics::NewProp_NewObjectId,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractionSubsystem_SetSelectedObjectId_Statics::Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionSubsystem.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPassageInteractionSubsystem_SetSelectedObjectId_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UPassageInteractionSubsystem, nullptr, "SetSelectedObjectId", nullptr, nullptr, Z_Construct_UFunction_UPassageInteractionSubsystem_SetSelectedObjectId_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_SetSelectedObjectId_Statics::PropPointers), sizeof(Z_Construct_UFunction_UPassageInteractionSubsystem_SetSelectedObjectId_Statics::PassageInteractionSubsystem_eventSetSelectedObjectId_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_SetSelectedObjectId_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPassageInteractionSubsystem_SetSelectedObjectId_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractionSubsystem_SetSelectedObjectId_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UPassageInteractionSubsystem_SetSelectedObjectId_Statics::PassageInteractionSubsystem_eventSetSelectedObjectId_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UPassageInteractionSubsystem_SetSelectedObjectId()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPassageInteractionSubsystem_SetSelectedObjectId_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UPassageInteractionSubsystem);
	UClass* Z_Construct_UClass_UPassageInteractionSubsystem_NoRegister()
	{
		return UPassageInteractionSubsystem::StaticClass();
	}
	struct Z_Construct_UClass_UPassageInteractionSubsystem_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnFocusedObjectChanged_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnFocusedObjectChanged;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnSelectedObjectChanged_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSelectedObjectChanged;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnInteractionOptionsChanged_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnInteractionOptionsChanged;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UPassageInteractionSubsystem_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UWorldSubsystem,
		(UObject* (*)())Z_Construct_UPackage__Script_PassageInteraction,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UPassageInteractionSubsystem_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UPassageInteractionSubsystem_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UPassageInteractionSubsystem_ClearFocusedObject, "ClearFocusedObject" }, // 2975893479
		{ &Z_Construct_UFunction_UPassageInteractionSubsystem_ClearSelection, "ClearSelection" }, // 2569189152
		{ &Z_Construct_UFunction_UPassageInteractionSubsystem_DetectInteractableFromView, "DetectInteractableFromView" }, // 3572319228
		{ &Z_Construct_UFunction_UPassageInteractionSubsystem_GetFocusedObjectId, "GetFocusedObjectId" }, // 825240740
		{ &Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractableComponentByObjectId, "GetInteractableComponentByObjectId" }, // 2645036174
		{ &Z_Construct_UFunction_UPassageInteractionSubsystem_GetInteractionOptionsByObjectId, "GetInteractionOptionsByObjectId" }, // 3601722127
		{ &Z_Construct_UFunction_UPassageInteractionSubsystem_GetSelectedObjectId, "GetSelectedObjectId" }, // 2077073626
		{ &Z_Construct_UFunction_UPassageInteractionSubsystem_NotifyInteractionOptionsChanged, "NotifyInteractionOptionsChanged" }, // 3190367928
		{ &Z_Construct_UFunction_UPassageInteractionSubsystem_SetFocusedObjectId, "SetFocusedObjectId" }, // 4226336097
		{ &Z_Construct_UFunction_UPassageInteractionSubsystem_SetSelectedObjectId, "SetSelectedObjectId" }, // 4154136506
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UPassageInteractionSubsystem_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UPassageInteractionSubsystem_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "PassageInteractionSubsystem.h" },
		{ "ModuleRelativePath", "Public/PassageInteractionSubsystem.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UPassageInteractionSubsystem_Statics::NewProp_OnFocusedObjectChanged_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionSubsystem.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UPassageInteractionSubsystem_Statics::NewProp_OnFocusedObjectChanged = { "OnFocusedObjectChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UPassageInteractionSubsystem, OnFocusedObjectChanged), Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UPassageInteractionSubsystem_Statics::NewProp_OnFocusedObjectChanged_MetaData), Z_Construct_UClass_UPassageInteractionSubsystem_Statics::NewProp_OnFocusedObjectChanged_MetaData) }; // 2127118632
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UPassageInteractionSubsystem_Statics::NewProp_OnSelectedObjectChanged_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionSubsystem.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UPassageInteractionSubsystem_Statics::NewProp_OnSelectedObjectChanged = { "OnSelectedObjectChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UPassageInteractionSubsystem, OnSelectedObjectChanged), Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UPassageInteractionSubsystem_Statics::NewProp_OnSelectedObjectChanged_MetaData), Z_Construct_UClass_UPassageInteractionSubsystem_Statics::NewProp_OnSelectedObjectChanged_MetaData) }; // 3133190973
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UPassageInteractionSubsystem_Statics::NewProp_OnInteractionOptionsChanged_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractionSubsystem.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UPassageInteractionSubsystem_Statics::NewProp_OnInteractionOptionsChanged = { "OnInteractionOptionsChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UPassageInteractionSubsystem, OnInteractionOptionsChanged), Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UPassageInteractionSubsystem_Statics::NewProp_OnInteractionOptionsChanged_MetaData), Z_Construct_UClass_UPassageInteractionSubsystem_Statics::NewProp_OnInteractionOptionsChanged_MetaData) }; // 2101046982
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UPassageInteractionSubsystem_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPassageInteractionSubsystem_Statics::NewProp_OnFocusedObjectChanged,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPassageInteractionSubsystem_Statics::NewProp_OnSelectedObjectChanged,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPassageInteractionSubsystem_Statics::NewProp_OnInteractionOptionsChanged,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UPassageInteractionSubsystem_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UPassageInteractionSubsystem>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UPassageInteractionSubsystem_Statics::ClassParams = {
		&UPassageInteractionSubsystem::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UPassageInteractionSubsystem_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UPassageInteractionSubsystem_Statics::PropPointers),
		0,
		0x009000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UPassageInteractionSubsystem_Statics::Class_MetaDataParams), Z_Construct_UClass_UPassageInteractionSubsystem_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UPassageInteractionSubsystem_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UPassageInteractionSubsystem()
	{
		if (!Z_Registration_Info_UClass_UPassageInteractionSubsystem.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UPassageInteractionSubsystem.OuterSingleton, Z_Construct_UClass_UPassageInteractionSubsystem_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UPassageInteractionSubsystem.OuterSingleton;
	}
	template<> PASSAGEINTERACTION_API UClass* StaticClass<UPassageInteractionSubsystem>()
	{
		return UPassageInteractionSubsystem::StaticClass();
	}
	UPassageInteractionSubsystem::UPassageInteractionSubsystem() {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UPassageInteractionSubsystem);
	UPassageInteractionSubsystem::~UPassageInteractionSubsystem() {}
	struct Z_CompiledInDeferFile_FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UPassageInteractionSubsystem, UPassageInteractionSubsystem::StaticClass, TEXT("UPassageInteractionSubsystem"), &Z_Registration_Info_UClass_UPassageInteractionSubsystem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UPassageInteractionSubsystem), 903251705U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_3201797380(TEXT("/Script/PassageInteraction"),
		Z_CompiledInDeferFile_FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
