// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "InputDevicesHandler/Public/XboxInputHandler.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeXboxInputHandler() {}

// Begin Cross Module References
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputAction_NoRegister();
INPUTDEVICESHANDLER_API UClass* Z_Construct_UClass_AADevicesHandler();
INPUTDEVICESHANDLER_API UClass* Z_Construct_UClass_AXboxInputHandler();
INPUTDEVICESHANDLER_API UClass* Z_Construct_UClass_AXboxInputHandler_NoRegister();
UPackage* Z_Construct_UPackage__Script_InputDevicesHandler();
// End Cross Module References

// Begin Class AXboxInputHandler
void AXboxInputHandler::StaticRegisterNativesAXboxInputHandler()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AXboxInputHandler);
UClass* Z_Construct_UClass_AXboxInputHandler_NoRegister()
{
	return AXboxInputHandler::StaticClass();
}
struct Z_Construct_UClass_AXboxInputHandler_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "XboxInputHandler.h" },
		{ "ModuleRelativePath", "Public/XboxInputHandler.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_Gamepad_Right_Thumbstick_X_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//Right ThumbStick\n" },
#endif
		{ "ModuleRelativePath", "Public/XboxInputHandler.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Right ThumbStick" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_Gamepad_Right_Thumbstick_Y_MetaData[] = {
		{ "ModuleRelativePath", "Public/XboxInputHandler.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_Gamepad_Left_Thumbstick_Y_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//Left ThumbStick\n" },
#endif
		{ "ModuleRelativePath", "Public/XboxInputHandler.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Left ThumbStick" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_Gamepad_Left_Thumbstick_X_MetaData[] = {
		{ "ModuleRelativePath", "Public/XboxInputHandler.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_Gamepad_Dpad_Right_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//D-pad\n" },
#endif
		{ "ModuleRelativePath", "Public/XboxInputHandler.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "D-pad" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_Gamepad_Dpad_Left_MetaData[] = {
		{ "ModuleRelativePath", "Public/XboxInputHandler.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_Gamepad_Dpad_Up_MetaData[] = {
		{ "ModuleRelativePath", "Public/XboxInputHandler.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_Gamepad_Dpad_Down_MetaData[] = {
		{ "ModuleRelativePath", "Public/XboxInputHandler.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_Gamepad_Face_Button_Right_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//Face Button\n" },
#endif
		{ "ModuleRelativePath", "Public/XboxInputHandler.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Face Button" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_Gamepad_Face_Button_Left_MetaData[] = {
		{ "ModuleRelativePath", "Public/XboxInputHandler.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_Gamepad_Face_Button_Top_MetaData[] = {
		{ "ModuleRelativePath", "Public/XboxInputHandler.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_Gamepad_Face_Button_Bottom_MetaData[] = {
		{ "ModuleRelativePath", "Public/XboxInputHandler.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_Gamepad_Right_Shoulder_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//Shoulder\n" },
#endif
		{ "ModuleRelativePath", "Public/XboxInputHandler.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Shoulder" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_Gamepad_Left_Shoulder_MetaData[] = {
		{ "ModuleRelativePath", "Public/XboxInputHandler.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_Gamepad_Special_Right_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//Special Buttons\n" },
#endif
		{ "ModuleRelativePath", "Public/XboxInputHandler.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Special Buttons" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_Gamepad_Special_Left_MetaData[] = {
		{ "ModuleRelativePath", "Public/XboxInputHandler.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_Gamepad_Right_Trigger_Axis_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//Trigger Axis\n" },
#endif
		{ "ModuleRelativePath", "Public/XboxInputHandler.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Trigger Axis" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IA_Gamepad_Left_Trigger_Axis_MetaData[] = {
		{ "ModuleRelativePath", "Public/XboxInputHandler.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_Gamepad_Right_Thumbstick_X;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_Gamepad_Right_Thumbstick_Y;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_Gamepad_Left_Thumbstick_Y;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_Gamepad_Left_Thumbstick_X;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_Gamepad_Dpad_Right;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_Gamepad_Dpad_Left;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_Gamepad_Dpad_Up;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_Gamepad_Dpad_Down;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_Gamepad_Face_Button_Right;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_Gamepad_Face_Button_Left;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_Gamepad_Face_Button_Top;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_Gamepad_Face_Button_Bottom;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_Gamepad_Right_Shoulder;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_Gamepad_Left_Shoulder;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_Gamepad_Special_Right;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_Gamepad_Special_Left;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_Gamepad_Right_Trigger_Axis;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IA_Gamepad_Left_Trigger_Axis;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AXboxInputHandler>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Right_Thumbstick_X = { "IA_Gamepad_Right_Thumbstick_X", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AXboxInputHandler, IA_Gamepad_Right_Thumbstick_X), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_Gamepad_Right_Thumbstick_X_MetaData), NewProp_IA_Gamepad_Right_Thumbstick_X_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Right_Thumbstick_Y = { "IA_Gamepad_Right_Thumbstick_Y", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AXboxInputHandler, IA_Gamepad_Right_Thumbstick_Y), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_Gamepad_Right_Thumbstick_Y_MetaData), NewProp_IA_Gamepad_Right_Thumbstick_Y_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Left_Thumbstick_Y = { "IA_Gamepad_Left_Thumbstick_Y", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AXboxInputHandler, IA_Gamepad_Left_Thumbstick_Y), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_Gamepad_Left_Thumbstick_Y_MetaData), NewProp_IA_Gamepad_Left_Thumbstick_Y_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Left_Thumbstick_X = { "IA_Gamepad_Left_Thumbstick_X", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AXboxInputHandler, IA_Gamepad_Left_Thumbstick_X), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_Gamepad_Left_Thumbstick_X_MetaData), NewProp_IA_Gamepad_Left_Thumbstick_X_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Dpad_Right = { "IA_Gamepad_Dpad_Right", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AXboxInputHandler, IA_Gamepad_Dpad_Right), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_Gamepad_Dpad_Right_MetaData), NewProp_IA_Gamepad_Dpad_Right_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Dpad_Left = { "IA_Gamepad_Dpad_Left", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AXboxInputHandler, IA_Gamepad_Dpad_Left), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_Gamepad_Dpad_Left_MetaData), NewProp_IA_Gamepad_Dpad_Left_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Dpad_Up = { "IA_Gamepad_Dpad_Up", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AXboxInputHandler, IA_Gamepad_Dpad_Up), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_Gamepad_Dpad_Up_MetaData), NewProp_IA_Gamepad_Dpad_Up_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Dpad_Down = { "IA_Gamepad_Dpad_Down", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AXboxInputHandler, IA_Gamepad_Dpad_Down), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_Gamepad_Dpad_Down_MetaData), NewProp_IA_Gamepad_Dpad_Down_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Face_Button_Right = { "IA_Gamepad_Face_Button_Right", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AXboxInputHandler, IA_Gamepad_Face_Button_Right), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_Gamepad_Face_Button_Right_MetaData), NewProp_IA_Gamepad_Face_Button_Right_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Face_Button_Left = { "IA_Gamepad_Face_Button_Left", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AXboxInputHandler, IA_Gamepad_Face_Button_Left), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_Gamepad_Face_Button_Left_MetaData), NewProp_IA_Gamepad_Face_Button_Left_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Face_Button_Top = { "IA_Gamepad_Face_Button_Top", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AXboxInputHandler, IA_Gamepad_Face_Button_Top), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_Gamepad_Face_Button_Top_MetaData), NewProp_IA_Gamepad_Face_Button_Top_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Face_Button_Bottom = { "IA_Gamepad_Face_Button_Bottom", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AXboxInputHandler, IA_Gamepad_Face_Button_Bottom), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_Gamepad_Face_Button_Bottom_MetaData), NewProp_IA_Gamepad_Face_Button_Bottom_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Right_Shoulder = { "IA_Gamepad_Right_Shoulder", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AXboxInputHandler, IA_Gamepad_Right_Shoulder), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_Gamepad_Right_Shoulder_MetaData), NewProp_IA_Gamepad_Right_Shoulder_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Left_Shoulder = { "IA_Gamepad_Left_Shoulder", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AXboxInputHandler, IA_Gamepad_Left_Shoulder), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_Gamepad_Left_Shoulder_MetaData), NewProp_IA_Gamepad_Left_Shoulder_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Special_Right = { "IA_Gamepad_Special_Right", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AXboxInputHandler, IA_Gamepad_Special_Right), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_Gamepad_Special_Right_MetaData), NewProp_IA_Gamepad_Special_Right_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Special_Left = { "IA_Gamepad_Special_Left", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AXboxInputHandler, IA_Gamepad_Special_Left), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_Gamepad_Special_Left_MetaData), NewProp_IA_Gamepad_Special_Left_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Right_Trigger_Axis = { "IA_Gamepad_Right_Trigger_Axis", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AXboxInputHandler, IA_Gamepad_Right_Trigger_Axis), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_Gamepad_Right_Trigger_Axis_MetaData), NewProp_IA_Gamepad_Right_Trigger_Axis_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Left_Trigger_Axis = { "IA_Gamepad_Left_Trigger_Axis", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AXboxInputHandler, IA_Gamepad_Left_Trigger_Axis), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IA_Gamepad_Left_Trigger_Axis_MetaData), NewProp_IA_Gamepad_Left_Trigger_Axis_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AXboxInputHandler_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Right_Thumbstick_X,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Right_Thumbstick_Y,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Left_Thumbstick_Y,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Left_Thumbstick_X,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Dpad_Right,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Dpad_Left,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Dpad_Up,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Dpad_Down,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Face_Button_Right,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Face_Button_Left,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Face_Button_Top,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Face_Button_Bottom,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Right_Shoulder,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Left_Shoulder,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Special_Right,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Special_Left,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Right_Trigger_Axis,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AXboxInputHandler_Statics::NewProp_IA_Gamepad_Left_Trigger_Axis,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AXboxInputHandler_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AXboxInputHandler_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AADevicesHandler,
	(UObject* (*)())Z_Construct_UPackage__Script_InputDevicesHandler,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AXboxInputHandler_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AXboxInputHandler_Statics::ClassParams = {
	&AXboxInputHandler::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AXboxInputHandler_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AXboxInputHandler_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AXboxInputHandler_Statics::Class_MetaDataParams), Z_Construct_UClass_AXboxInputHandler_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AXboxInputHandler()
{
	if (!Z_Registration_Info_UClass_AXboxInputHandler.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AXboxInputHandler.OuterSingleton, Z_Construct_UClass_AXboxInputHandler_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AXboxInputHandler.OuterSingleton;
}
template<> INPUTDEVICESHANDLER_API UClass* StaticClass<AXboxInputHandler>()
{
	return AXboxInputHandler::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AXboxInputHandler);
// End Class AXboxInputHandler

// Begin Registration
struct Z_CompiledInDeferFile_FID_PAFMetaVerse_Plugins_InputDevicesHandler_Source_InputDevicesHandler_Public_XboxInputHandler_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AXboxInputHandler, AXboxInputHandler::StaticClass, TEXT("AXboxInputHandler"), &Z_Registration_Info_UClass_AXboxInputHandler, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AXboxInputHandler), 2647972108U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_PAFMetaVerse_Plugins_InputDevicesHandler_Source_InputDevicesHandler_Public_XboxInputHandler_h_3268001165(TEXT("/Script/InputDevicesHandler"),
	Z_CompiledInDeferFile_FID_PAFMetaVerse_Plugins_InputDevicesHandler_Source_InputDevicesHandler_Public_XboxInputHandler_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_PAFMetaVerse_Plugins_InputDevicesHandler_Source_InputDevicesHandler_Public_XboxInputHandler_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
