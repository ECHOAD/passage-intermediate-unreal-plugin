// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "PassageInteractionSubsystem.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class APlayerController;
class UPassageInteractableComponent;
struct FPassageInteractionOption;
#ifdef PASSAGEINTERACTION_PassageInteractionSubsystem_generated_h
#error "PassageInteractionSubsystem.generated.h already included, missing '#pragma once' in PassageInteractionSubsystem.h"
#endif
#define PASSAGEINTERACTION_PassageInteractionSubsystem_generated_h

#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_18_DELEGATE \
PASSAGEINTERACTION_API void FPassageInteractionFocusChangedSignature_DelegateWrapper(const FMulticastScriptDelegate& PassageInteractionFocusChangedSignature, FName OldObjectId, FName NewObjectId, TArray<FPassageInteractionOption> const& Options);


#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_27_DELEGATE \
PASSAGEINTERACTION_API void FPassageInteractionSelectionChangedSignature_DelegateWrapper(const FMulticastScriptDelegate& PassageInteractionSelectionChangedSignature, FName OldObjectId, FName NewObjectId, TArray<FPassageInteractionOption> const& Options);


#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_36_DELEGATE \
PASSAGEINTERACTION_API void FPassageInteractionOptionsChangedSignature_DelegateWrapper(const FMulticastScriptDelegate& PassageInteractionOptionsChangedSignature, FName OldObjectId, FName NewObjectId, TArray<FPassageInteractionOption> const& Options);


#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_41_SPARSE_DATA
#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_41_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_41_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_41_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execDetectInteractableFromView); \
	DECLARE_FUNCTION(execNotifyInteractionOptionsChanged); \
	DECLARE_FUNCTION(execGetInteractionOptionsByObjectId); \
	DECLARE_FUNCTION(execGetSelectedObjectId); \
	DECLARE_FUNCTION(execClearSelection); \
	DECLARE_FUNCTION(execSetSelectedObjectId); \
	DECLARE_FUNCTION(execGetFocusedObjectId); \
	DECLARE_FUNCTION(execClearFocusedObject); \
	DECLARE_FUNCTION(execSetFocusedObjectId); \
	DECLARE_FUNCTION(execGetInteractableComponentByObjectId);


#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_41_ACCESSORS
#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_41_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUPassageInteractionSubsystem(); \
	friend struct Z_Construct_UClass_UPassageInteractionSubsystem_Statics; \
public: \
	DECLARE_CLASS(UPassageInteractionSubsystem, UWorldSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/PassageInteraction"), NO_API) \
	DECLARE_SERIALIZER(UPassageInteractionSubsystem)


#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_41_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UPassageInteractionSubsystem(); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UPassageInteractionSubsystem(UPassageInteractionSubsystem&&); \
	NO_API UPassageInteractionSubsystem(const UPassageInteractionSubsystem&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UPassageInteractionSubsystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UPassageInteractionSubsystem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UPassageInteractionSubsystem) \
	NO_API virtual ~UPassageInteractionSubsystem();


#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_38_PROLOG
#define FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_41_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_41_SPARSE_DATA \
	FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_41_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_41_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_41_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_41_ACCESSORS \
	FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_41_INCLASS_NO_PURE_DECLS \
	FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h_41_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> PASSAGEINTERACTION_API UClass* StaticClass<class UPassageInteractionSubsystem>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_PASSAGE_WORLDS_Plugins_PassageInteraction_Source_PassageInteraction_Public_PassageInteractionSubsystem_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
