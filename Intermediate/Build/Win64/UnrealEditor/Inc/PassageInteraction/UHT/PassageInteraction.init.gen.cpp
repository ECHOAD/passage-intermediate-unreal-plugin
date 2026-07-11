// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePassageInteraction_init() {}
	PASSAGEINTERACTION_API UFunction* Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature();
	PASSAGEINTERACTION_API UFunction* Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature();
	PASSAGEINTERACTION_API UFunction* Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature();
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_PassageInteraction;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_PassageInteraction()
	{
		if (!Z_Registration_Info_UPackage__Script_PassageInteraction.OuterSingleton)
		{
			static UObject* (*const SingletonFuncArray[])() = {
				(UObject* (*)())Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionFocusChangedSignature__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionOptionsChangedSignature__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_PassageInteraction_PassageInteractionSelectionChangedSignature__DelegateSignature,
			};
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/PassageInteraction",
				SingletonFuncArray,
				UE_ARRAY_COUNT(SingletonFuncArray),
				PKG_CompiledIn | 0x00000000,
				0x4A046E1E,
				0x86F37BC4,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_PassageInteraction.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_PassageInteraction.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_PassageInteraction(Z_Construct_UPackage__Script_PassageInteraction, TEXT("/Script/PassageInteraction"), Z_Registration_Info_UPackage__Script_PassageInteraction, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x4A046E1E, 0x86F37BC4));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
