// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "PassageInteraction/Public/PassageInteractableComponent.h"
#include "PassageInteraction/Public/PassageInteractionTypes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePassageInteractableComponent() {}
// Cross Module References
	ENGINE_API UClass* Z_Construct_UClass_AController_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
	PASSAGEINTERACTION_API UClass* Z_Construct_UClass_UPassageInteractableComponent();
	PASSAGEINTERACTION_API UClass* Z_Construct_UClass_UPassageInteractableComponent_NoRegister();
	PASSAGEINTERACTION_API UScriptStruct* Z_Construct_UScriptStruct_FPassageInteractionObjectId();
	PASSAGEINTERACTION_API UScriptStruct* Z_Construct_UScriptStruct_FPassageInteractionOption();
	PASSAGEINTERACTION_API UScriptStruct* Z_Construct_UScriptStruct_FPassageInteractionRequest();
	PASSAGEINTERACTION_API UScriptStruct* Z_Construct_UScriptStruct_FPassageInteractionResult();
	UPackage* Z_Construct_UPackage__Script_PassageInteraction();
// End Cross Module References
	DEFINE_FUNCTION(UPassageInteractableComponent::execValidateInteractionRequestForController)
	{
		P_GET_STRUCT_REF(FPassageInteractionRequest,Z_Param_Out_Request);
		P_GET_OBJECT(AController,Z_Param_InstigatingController);
		P_GET_PROPERTY_REF(FTextProperty,Z_Param_Out_OutFailureReason);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->ValidateInteractionRequestForController(Z_Param_Out_Request,Z_Param_InstigatingController,Z_Param_Out_OutFailureReason);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UPassageInteractableComponent::execValidateInteractionRequest)
	{
		P_GET_STRUCT_REF(FPassageInteractionRequest,Z_Param_Out_Request);
		P_GET_PROPERTY_REF(FTextProperty,Z_Param_Out_OutFailureReason);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->ValidateInteractionRequest(Z_Param_Out_Request,Z_Param_Out_OutFailureReason);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UPassageInteractableComponent::execPerformInteraction)
	{
		P_GET_STRUCT_REF(FPassageInteractionRequest,Z_Param_Out_Request);
		P_GET_STRUCT_REF(FPassageInteractionResult,Z_Param_Out_OutResult);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->PerformInteraction_Implementation(Z_Param_Out_Request,Z_Param_Out_OutResult);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UPassageInteractableComponent::execExecuteInteractionRequest)
	{
		P_GET_STRUCT_REF(FPassageInteractionRequest,Z_Param_Out_Request);
		P_GET_STRUCT_REF(FPassageInteractionResult,Z_Param_Out_OutResult);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->ExecuteInteractionRequest(Z_Param_Out_Request,Z_Param_Out_OutResult);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UPassageInteractableComponent::execGetInteractionOptions)
	{
		P_GET_TARRAY_REF(FPassageInteractionOption,Z_Param_Out_OutOptions);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->GetInteractionOptions(Z_Param_Out_OutOptions);
		P_NATIVE_END;
	}
	struct PassageInteractableComponent_eventPerformInteraction_Parms
	{
		FPassageInteractionRequest Request;
		FPassageInteractionResult OutResult;
		bool ReturnValue;

		/** Constructor, initializes return property only **/
		PassageInteractableComponent_eventPerformInteraction_Parms()
			: ReturnValue(false)
		{
		}
	};
	static FName NAME_UPassageInteractableComponent_PerformInteraction = FName(TEXT("PerformInteraction"));
	bool UPassageInteractableComponent::PerformInteraction(FPassageInteractionRequest const& Request, FPassageInteractionResult& OutResult)
	{
		PassageInteractableComponent_eventPerformInteraction_Parms Parms;
		Parms.Request=Request;
		Parms.OutResult=OutResult;
		ProcessEvent(FindFunctionChecked(NAME_UPassageInteractableComponent_PerformInteraction),&Parms);
		OutResult=Parms.OutResult;
		return !!Parms.ReturnValue;
	}
	void UPassageInteractableComponent::StaticRegisterNativesUPassageInteractableComponent()
	{
		UClass* Class = UPassageInteractableComponent::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "ExecuteInteractionRequest", &UPassageInteractableComponent::execExecuteInteractionRequest },
			{ "GetInteractionOptions", &UPassageInteractableComponent::execGetInteractionOptions },
			{ "PerformInteraction", &UPassageInteractableComponent::execPerformInteraction },
			{ "ValidateInteractionRequest", &UPassageInteractableComponent::execValidateInteractionRequest },
			{ "ValidateInteractionRequestForController", &UPassageInteractableComponent::execValidateInteractionRequestForController },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics
	{
		struct PassageInteractableComponent_eventExecuteInteractionRequest_Parms
		{
			FPassageInteractionRequest Request;
			FPassageInteractionResult OutResult;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Request_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Request;
		static const UECodeGen_Private::FStructPropertyParams NewProp_OutResult;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::NewProp_Request_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::NewProp_Request = { "Request", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractableComponent_eventExecuteInteractionRequest_Parms, Request), Z_Construct_UScriptStruct_FPassageInteractionRequest, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::NewProp_Request_MetaData), Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::NewProp_Request_MetaData) }; // 3745762258
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractableComponent_eventExecuteInteractionRequest_Parms, OutResult), Z_Construct_UScriptStruct_FPassageInteractionResult, METADATA_PARAMS(0, nullptr) }; // 1878873843
	void Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((PassageInteractableComponent_eventExecuteInteractionRequest_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(PassageInteractableComponent_eventExecuteInteractionRequest_Parms), &Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::NewProp_Request,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::NewProp_OutResult,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractableComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UPassageInteractableComponent, nullptr, "ExecuteInteractionRequest", nullptr, nullptr, Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::PropPointers), sizeof(Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::PassageInteractableComponent_eventExecuteInteractionRequest_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::PassageInteractableComponent_eventExecuteInteractionRequest_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UPassageInteractableComponent_GetInteractionOptions_Statics
	{
		struct PassageInteractableComponent_eventGetInteractionOptions_Parms
		{
			TArray<FPassageInteractionOption> OutOptions;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_OutOptions_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_OutOptions;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UPassageInteractableComponent_GetInteractionOptions_Statics::NewProp_OutOptions_Inner = { "OutOptions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FPassageInteractionOption, METADATA_PARAMS(0, nullptr) }; // 1878486718
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UPassageInteractableComponent_GetInteractionOptions_Statics::NewProp_OutOptions = { "OutOptions", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractableComponent_eventGetInteractionOptions_Parms, OutOptions), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 1878486718
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UPassageInteractableComponent_GetInteractionOptions_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractableComponent_GetInteractionOptions_Statics::NewProp_OutOptions_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractableComponent_GetInteractionOptions_Statics::NewProp_OutOptions,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractableComponent_GetInteractionOptions_Statics::Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractableComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPassageInteractableComponent_GetInteractionOptions_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UPassageInteractableComponent, nullptr, "GetInteractionOptions", nullptr, nullptr, Z_Construct_UFunction_UPassageInteractableComponent_GetInteractionOptions_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractableComponent_GetInteractionOptions_Statics::PropPointers), sizeof(Z_Construct_UFunction_UPassageInteractableComponent_GetInteractionOptions_Statics::PassageInteractableComponent_eventGetInteractionOptions_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractableComponent_GetInteractionOptions_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPassageInteractableComponent_GetInteractionOptions_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractableComponent_GetInteractionOptions_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UPassageInteractableComponent_GetInteractionOptions_Statics::PassageInteractableComponent_eventGetInteractionOptions_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UPassageInteractableComponent_GetInteractionOptions()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPassageInteractableComponent_GetInteractionOptions_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Request_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Request;
		static const UECodeGen_Private::FStructPropertyParams NewProp_OutResult;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics::NewProp_Request_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics::NewProp_Request = { "Request", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractableComponent_eventPerformInteraction_Parms, Request), Z_Construct_UScriptStruct_FPassageInteractionRequest, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics::NewProp_Request_MetaData), Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics::NewProp_Request_MetaData) }; // 3745762258
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractableComponent_eventPerformInteraction_Parms, OutResult), Z_Construct_UScriptStruct_FPassageInteractionResult, METADATA_PARAMS(0, nullptr) }; // 1878873843
	void Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((PassageInteractableComponent_eventPerformInteraction_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(PassageInteractableComponent_eventPerformInteraction_Parms), &Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics::NewProp_Request,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics::NewProp_OutResult,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics::Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractableComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UPassageInteractableComponent, nullptr, "PerformInteraction", nullptr, nullptr, Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics::PropPointers), sizeof(PassageInteractableComponent_eventPerformInteraction_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C420C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics::PropPointers) < 2048);
	static_assert(sizeof(PassageInteractableComponent_eventPerformInteraction_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics
	{
		struct PassageInteractableComponent_eventValidateInteractionRequest_Parms
		{
			FPassageInteractionRequest Request;
			FText OutFailureReason;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Request_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Request;
		static const UECodeGen_Private::FTextPropertyParams NewProp_OutFailureReason;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::NewProp_Request_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::NewProp_Request = { "Request", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractableComponent_eventValidateInteractionRequest_Parms, Request), Z_Construct_UScriptStruct_FPassageInteractionRequest, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::NewProp_Request_MetaData), Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::NewProp_Request_MetaData) }; // 3745762258
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::NewProp_OutFailureReason = { "OutFailureReason", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractableComponent_eventValidateInteractionRequest_Parms, OutFailureReason), METADATA_PARAMS(0, nullptr) };
	void Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((PassageInteractableComponent_eventValidateInteractionRequest_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(PassageInteractableComponent_eventValidateInteractionRequest_Parms), &Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::NewProp_Request,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::NewProp_OutFailureReason,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractableComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UPassageInteractableComponent, nullptr, "ValidateInteractionRequest", nullptr, nullptr, Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::PropPointers), sizeof(Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::PassageInteractableComponent_eventValidateInteractionRequest_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::PassageInteractableComponent_eventValidateInteractionRequest_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics
	{
		struct PassageInteractableComponent_eventValidateInteractionRequestForController_Parms
		{
			FPassageInteractionRequest Request;
			const AController* InstigatingController;
			FText OutFailureReason;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Request_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Request;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_InstigatingController_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_InstigatingController;
		static const UECodeGen_Private::FTextPropertyParams NewProp_OutFailureReason;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::NewProp_Request_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::NewProp_Request = { "Request", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractableComponent_eventValidateInteractionRequestForController_Parms, Request), Z_Construct_UScriptStruct_FPassageInteractionRequest, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::NewProp_Request_MetaData), Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::NewProp_Request_MetaData) }; // 3745762258
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::NewProp_InstigatingController_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::NewProp_InstigatingController = { "InstigatingController", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractableComponent_eventValidateInteractionRequestForController_Parms, InstigatingController), Z_Construct_UClass_AController_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::NewProp_InstigatingController_MetaData), Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::NewProp_InstigatingController_MetaData) };
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::NewProp_OutFailureReason = { "OutFailureReason", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PassageInteractableComponent_eventValidateInteractionRequestForController_Parms, OutFailureReason), METADATA_PARAMS(0, nullptr) };
	void Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((PassageInteractableComponent_eventValidateInteractionRequestForController_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(PassageInteractableComponent_eventValidateInteractionRequestForController_Parms), &Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::NewProp_Request,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::NewProp_InstigatingController,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::NewProp_OutFailureReason,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractableComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UPassageInteractableComponent, nullptr, "ValidateInteractionRequestForController", nullptr, nullptr, Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::PropPointers), sizeof(Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::PassageInteractableComponent_eventValidateInteractionRequestForController_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::PassageInteractableComponent_eventValidateInteractionRequestForController_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UPassageInteractableComponent);
	UClass* Z_Construct_UClass_UPassageInteractableComponent_NoRegister()
	{
		return UPassageInteractableComponent::StaticClass();
	}
	struct Z_Construct_UClass_UPassageInteractableComponent_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Identity_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Identity;
		static const UECodeGen_Private::FStructPropertyParams NewProp_Options_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Options_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Options;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bAutoRegisterWithSubsystem_MetaData[];
#endif
		static void NewProp_bAutoRegisterWithSubsystem_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bAutoRegisterWithSubsystem;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UPassageInteractableComponent_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UActorComponent,
		(UObject* (*)())Z_Construct_UPackage__Script_PassageInteraction,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UPassageInteractableComponent_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UPassageInteractableComponent_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UPassageInteractableComponent_ExecuteInteractionRequest, "ExecuteInteractionRequest" }, // 3660247471
		{ &Z_Construct_UFunction_UPassageInteractableComponent_GetInteractionOptions, "GetInteractionOptions" }, // 258895959
		{ &Z_Construct_UFunction_UPassageInteractableComponent_PerformInteraction, "PerformInteraction" }, // 2202530680
		{ &Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequest, "ValidateInteractionRequest" }, // 441181411
		{ &Z_Construct_UFunction_UPassageInteractableComponent_ValidateInteractionRequestForController, "ValidateInteractionRequestForController" }, // 2791685166
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UPassageInteractableComponent_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UPassageInteractableComponent_Statics::Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Interaction" },
		{ "IncludePath", "PassageInteractableComponent.h" },
		{ "ModuleRelativePath", "Public/PassageInteractableComponent.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UPassageInteractableComponent_Statics::NewProp_Identity_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractableComponent.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UPassageInteractableComponent_Statics::NewProp_Identity = { "Identity", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UPassageInteractableComponent, Identity), Z_Construct_UScriptStruct_FPassageInteractionObjectId, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UPassageInteractableComponent_Statics::NewProp_Identity_MetaData), Z_Construct_UClass_UPassageInteractableComponent_Statics::NewProp_Identity_MetaData) }; // 6225270
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UPassageInteractableComponent_Statics::NewProp_Options_Inner = { "Options", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FPassageInteractionOption, METADATA_PARAMS(0, nullptr) }; // 1878486718
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UPassageInteractableComponent_Statics::NewProp_Options_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractableComponent.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UPassageInteractableComponent_Statics::NewProp_Options = { "Options", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UPassageInteractableComponent, Options), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UPassageInteractableComponent_Statics::NewProp_Options_MetaData), Z_Construct_UClass_UPassageInteractableComponent_Statics::NewProp_Options_MetaData) }; // 1878486718
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UPassageInteractableComponent_Statics::NewProp_bAutoRegisterWithSubsystem_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/PassageInteractableComponent.h" },
	};
#endif
	void Z_Construct_UClass_UPassageInteractableComponent_Statics::NewProp_bAutoRegisterWithSubsystem_SetBit(void* Obj)
	{
		((UPassageInteractableComponent*)Obj)->bAutoRegisterWithSubsystem = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UPassageInteractableComponent_Statics::NewProp_bAutoRegisterWithSubsystem = { "bAutoRegisterWithSubsystem", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UPassageInteractableComponent), &Z_Construct_UClass_UPassageInteractableComponent_Statics::NewProp_bAutoRegisterWithSubsystem_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UPassageInteractableComponent_Statics::NewProp_bAutoRegisterWithSubsystem_MetaData), Z_Construct_UClass_UPassageInteractableComponent_Statics::NewProp_bAutoRegisterWithSubsystem_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UPassageInteractableComponent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPassageInteractableComponent_Statics::NewProp_Identity,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPassageInteractableComponent_Statics::NewProp_Options_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPassageInteractableComponent_Statics::NewProp_Options,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPassageInteractableComponent_Statics::NewProp_bAutoRegisterWithSubsystem,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UPassageInteractableComponent_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UPassageInteractableComponent>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UPassageInteractableComponent_Statics::ClassParams = {
		&UPassageInteractableComponent::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UPassageInteractableComponent_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UPassageInteractableComponent_Statics::PropPointers),
		0,
		0x00B000A4u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UPassageInteractableComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UPassageInteractableComponent_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UPassageInteractableComponent_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UPassageInteractableComponent()
	{
		if (!Z_Registration_Info_UClass_UPassageInteractableComponent.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UPassageInteractableComponent.OuterSingleton, Z_Construct_UClass_UPassageInteractableComponent_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UPassageInteractableComponent.OuterSingleton;
	}
	template<> PASSAGEINTERACTION_API UClass* StaticClass<UPassageInteractableComponent>()
	{
		return UPassageInteractableComponent::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UPassageInteractableComponent);
	UPassageInteractableComponent::~UPassageInteractableComponent() {}
	struct Z_CompiledInDeferFile_FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UPassageInteractableComponent, UPassageInteractableComponent::StaticClass, TEXT("UPassageInteractableComponent"), &Z_Registration_Info_UClass_UPassageInteractableComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UPassageInteractableComponent), 1039696809U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_4148894890(TEXT("/Script/PassageInteraction"),
		Z_CompiledInDeferFile_FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
