// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "InputDevicesHandler/Public/MouseInputHandler.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMouseInputHandler() {}

// Begin Cross Module References
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputAction_NoRegister();
INPUTDEVICESHANDLER_API UClass* Z_Construct_UClass_AADevicesHandler();
INPUTDEVICESHANDLER_API UClass* Z_Construct_UClass_AMouseInputHandler();
INPUTDEVICESHANDLER_API UClass* Z_Construct_UClass_AMouseInputHandler_NoRegister();
UPackage* Z_Construct_UPackage__Script_InputDevicesHandler();
// End Cross Module References

// Begin Class AMouseInputHandler
void AMouseInputHandler::StaticRegisterNativesAMouseInputHandler()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AMouseInputHandler);
UClass* Z_Construct_UClass_AMouseInputHandler_NoRegister()
{
	return AMouseInputHandler::StaticClass();
}
struct Z_Construct_UClass_AMouseInputHandler_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "MouseInputHandler.h" },
		{ "ModuleRelativePath", "Public/MouseInputHandler.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_MouseX_MetaData[] = {
		{ "Category", "Input" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Axis Input\n" },
#endif
		{ "ModuleRelativePath", "Public/MouseInputHandler.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Axis Input" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_MouseY_MetaData[] = {
		{ "Category", "Input" },
		{ "ModuleRelativePath", "Public/MouseInputHandler.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_MouseScroll_MetaData[] = {
		{ "Category", "Input" },
		{ "ModuleRelativePath", "Public/MouseInputHandler.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_LeftMouseButton_MetaData[] = {
		{ "Category", "Input" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Ctrl Toggle Input\n" },
#endif
		{ "ModuleRelativePath", "Public/MouseInputHandler.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Ctrl Toggle Input" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_RightMouseButton_MetaData[] = {
		{ "Category", "Input" },
		{ "ModuleRelativePath", "Public/MouseInputHandler.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_MouseX;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_MouseY;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_MouseScroll;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_LeftMouseButton;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_RightMouseButton;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMouseInputHandler>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMouseInputHandler_Statics::NewProp_IA_MouseX = { "IA_MouseX", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMouseInputHandler, IA_MouseX), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_MouseX_MetaData), NewProp_IA_MouseX_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMouseInputHandler_Statics::NewProp_IA_MouseY = { "IA_MouseY", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMouseInputHandler, IA_MouseY), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_MouseY_MetaData), NewProp_IA_MouseY_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMouseInputHandler_Statics::NewProp_IA_MouseScroll = { "IA_MouseScroll", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMouseInputHandler, IA_MouseScroll), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_MouseScroll_MetaData), NewProp_IA_MouseScroll_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMouseInputHandler_Statics::NewProp_IA_LeftMouseButton = { "IA_LeftMouseButton", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMouseInputHandler, IA_LeftMouseButton), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_LeftMouseButton_MetaData), NewProp_IA_LeftMouseButton_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMouseInputHandler_Statics::NewProp_IA_RightMouseButton = { "IA_RightMouseButton", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMouseInputHandler, IA_RightMouseButton), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_RightMouseButton_MetaData), NewProp_IA_RightMouseButton_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AMouseInputHandler_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMouseInputHandler_Statics::NewProp_IA_MouseX,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMouseInputHandler_Statics::NewProp_IA_MouseY,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMouseInputHandler_Statics::NewProp_IA_MouseScroll,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMouseInputHandler_Statics::NewProp_IA_LeftMouseButton,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMouseInputHandler_Statics::NewProp_IA_RightMouseButton,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AMouseInputHandler_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AMouseInputHandler_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AADevicesHandler,
	(UObject* (*)())Z_Construct_UPackage__Script_InputDevicesHandler,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AMouseInputHandler_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AMouseInputHandler_Statics::ClassParams = {
	&AMouseInputHandler::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AMouseInputHandler_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AMouseInputHandler_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AMouseInputHandler_Statics::Class_MetaDataParams), Z_Construct_UClass_AMouseInputHandler_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AMouseInputHandler()
{
	if (!Z_Registration_Info_UClass_AMouseInputHandler.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AMouseInputHandler.OuterSingleton, Z_Construct_UClass_AMouseInputHandler_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AMouseInputHandler.OuterSingleton;
}
template<> INPUTDEVICESHANDLER_API UClass* StaticClass<AMouseInputHandler>()
{
	return AMouseInputHandler::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AMouseInputHandler);
AMouseInputHandler::~AMouseInputHandler() {}
// End Class AMouseInputHandler

// Begin Registration
struct Z_CompiledInDeferFile_FID_PAFMetaVerse_Plugins_InputDevicesHandler_Source_InputDevicesHandler_Public_MouseInputHandler_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AMouseInputHandler, AMouseInputHandler::StaticClass, TEXT("AMouseInputHandler"), &Z_Registration_Info_UClass_AMouseInputHandler, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AMouseInputHandler), 405928879U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_PAFMetaVerse_Plugins_InputDevicesHandler_Source_InputDevicesHandler_Public_MouseInputHandler_h_3856963119(TEXT("/Script/InputDevicesHandler"),
	Z_CompiledInDeferFile_FID_PAFMetaVerse_Plugins_InputDevicesHandler_Source_InputDevicesHandler_Public_MouseInputHandler_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_PAFMetaVerse_Plugins_InputDevicesHandler_Source_InputDevicesHandler_Public_MouseInputHandler_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
