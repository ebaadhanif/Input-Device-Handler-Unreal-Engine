// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "MouseInputHandler.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef INPUTDEVICESHANDLER_MouseInputHandler_generated_h
#error "MouseInputHandler.generated.h already included, missing '#pragma once' in MouseInputHandler.h"
#endif
#define INPUTDEVICESHANDLER_MouseInputHandler_generated_h

#define FID_PAFMetaVerse_Plugins_InputDevicesHandler_Source_InputDevicesHandler_Public_MouseInputHandler_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAMouseInputHandler(); \
	friend struct Z_Construct_UClass_AMouseInputHandler_Statics; \
public: \
	DECLARE_CLASS(AMouseInputHandler, AADevicesHandler, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/InputDevicesHandler"), NO_API) \
	DECLARE_SERIALIZER(AMouseInputHandler)


#define FID_PAFMetaVerse_Plugins_InputDevicesHandler_Source_InputDevicesHandler_Public_MouseInputHandler_h_13_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AMouseInputHandler(AMouseInputHandler&&); \
	AMouseInputHandler(const AMouseInputHandler&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AMouseInputHandler); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AMouseInputHandler); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AMouseInputHandler) \
	NO_API virtual ~AMouseInputHandler();


#define FID_PAFMetaVerse_Plugins_InputDevicesHandler_Source_InputDevicesHandler_Public_MouseInputHandler_h_10_PROLOG
#define FID_PAFMetaVerse_Plugins_InputDevicesHandler_Source_InputDevicesHandler_Public_MouseInputHandler_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_PAFMetaVerse_Plugins_InputDevicesHandler_Source_InputDevicesHandler_Public_MouseInputHandler_h_13_INCLASS_NO_PURE_DECLS \
	FID_PAFMetaVerse_Plugins_InputDevicesHandler_Source_InputDevicesHandler_Public_MouseInputHandler_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> INPUTDEVICESHANDLER_API UClass* StaticClass<class AMouseInputHandler>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_PAFMetaVerse_Plugins_InputDevicesHandler_Source_InputDevicesHandler_Public_MouseInputHandler_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
