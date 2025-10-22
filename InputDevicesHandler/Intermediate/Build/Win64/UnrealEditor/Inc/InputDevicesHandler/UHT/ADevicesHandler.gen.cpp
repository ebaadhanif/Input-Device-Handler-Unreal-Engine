// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "InputDevicesHandler/Public/ADevicesHandler.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeADevicesHandler() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputMappingContext_NoRegister();
INPUTDEVICESHANDLER_API UClass* Z_Construct_UClass_AADevicesHandler();
INPUTDEVICESHANDLER_API UClass* Z_Construct_UClass_AADevicesHandler_NoRegister();
UPackage* Z_Construct_UPackage__Script_InputDevicesHandler();
// End Cross Module References

// Begin Class AADevicesHandler
void AADevicesHandler::StaticRegisterNativesAADevicesHandler()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AADevicesHandler);
UClass* Z_Construct_UClass_AADevicesHandler_NoRegister()
{
	return AADevicesHandler::StaticClass();
}
struct Z_Construct_UClass_AADevicesHandler_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "ADevicesHandler.h" },
		{ "ModuleRelativePath", "Public/ADevicesHandler.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MappingContext_MetaData[] = {
		{ "ModuleRelativePath", "Public/ADevicesHandler.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MappingContext;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AADevicesHandler>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AADevicesHandler_Statics::NewProp_MappingContext = { "MappingContext", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AADevicesHandler, MappingContext), Z_Construct_UClass_UInputMappingContext_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MappingContext_MetaData), NewProp_MappingContext_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AADevicesHandler_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AADevicesHandler_Statics::NewProp_MappingContext,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AADevicesHandler_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AADevicesHandler_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_InputDevicesHandler,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AADevicesHandler_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AADevicesHandler_Statics::ClassParams = {
	&AADevicesHandler::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AADevicesHandler_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AADevicesHandler_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AADevicesHandler_Statics::Class_MetaDataParams), Z_Construct_UClass_AADevicesHandler_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AADevicesHandler()
{
	if (!Z_Registration_Info_UClass_AADevicesHandler.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AADevicesHandler.OuterSingleton, Z_Construct_UClass_AADevicesHandler_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AADevicesHandler.OuterSingleton;
}
template<> INPUTDEVICESHANDLER_API UClass* StaticClass<AADevicesHandler>()
{
	return AADevicesHandler::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AADevicesHandler);
// End Class AADevicesHandler

// Begin Registration
struct Z_CompiledInDeferFile_FID_PAFMetaVerse_Plugins_InputDevicesHandler_Source_InputDevicesHandler_Public_ADevicesHandler_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AADevicesHandler, AADevicesHandler::StaticClass, TEXT("AADevicesHandler"), &Z_Registration_Info_UClass_AADevicesHandler, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AADevicesHandler), 3356836904U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_PAFMetaVerse_Plugins_InputDevicesHandler_Source_InputDevicesHandler_Public_ADevicesHandler_h_4068805865(TEXT("/Script/InputDevicesHandler"),
	Z_CompiledInDeferFile_FID_PAFMetaVerse_Plugins_InputDevicesHandler_Source_InputDevicesHandler_Public_ADevicesHandler_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_PAFMetaVerse_Plugins_InputDevicesHandler_Source_InputDevicesHandler_Public_ADevicesHandler_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
