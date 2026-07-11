// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "PassageInteractableComponent.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AController;
struct FPassageInteractionOption;
struct FPassageInteractionRequest;
struct FPassageInteractionResult;
#ifdef PASSAGEINTERACTION_PassageInteractableComponent_generated_h
#error "PassageInteractableComponent.generated.h already included, missing '#pragma once' in PassageInteractableComponent.h"
#endif
#define PASSAGEINTERACTION_PassageInteractableComponent_generated_h

#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_14_SPARSE_DATA
#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_14_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_14_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual bool PerformInteraction_Implementation(FPassageInteractionRequest const& Request, FPassageInteractionResult& OutResult); \
 \
	DECLARE_FUNCTION(execValidateInteractionRequestForController); \
	DECLARE_FUNCTION(execValidateInteractionRequest); \
	DECLARE_FUNCTION(execPerformInteraction); \
	DECLARE_FUNCTION(execExecuteInteractionRequest); \
	DECLARE_FUNCTION(execGetInteractionOptions);


#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_14_ACCESSORS
#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_14_CALLBACK_WRAPPERS
#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_14_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUPassageInteractableComponent(); \
	friend struct Z_Construct_UClass_UPassageInteractableComponent_Statics; \
public: \
	DECLARE_CLASS(UPassageInteractableComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/PassageInteraction"), NO_API) \
	DECLARE_SERIALIZER(UPassageInteractableComponent)


#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_14_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UPassageInteractableComponent(UPassageInteractableComponent&&); \
	NO_API UPassageInteractableComponent(const UPassageInteractableComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UPassageInteractableComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UPassageInteractableComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UPassageInteractableComponent) \
	NO_API virtual ~UPassageInteractableComponent();


#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_11_PROLOG
#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_14_SPARSE_DATA \
	FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_14_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_14_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_14_ACCESSORS \
	FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_14_CALLBACK_WRAPPERS \
	FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_14_INCLASS_NO_PURE_DECLS \
	FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> PASSAGEINTERACTION_API UClass* StaticClass<class UPassageInteractableComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractableComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
