#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidget_FL : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FLinearColor White()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidget_FL:White", 16)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenWidget_FL")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        static FLinearColor Red()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidget_FL:Red", 16)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenWidget_FL")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        static FLinearColor Green()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidget_FL:Green", 16)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenWidget_FL")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        static FLinearColor Gray()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidget_FL:Gray", 16)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenWidget_FL")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        static float GetTransitionTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidget_FL:GetTransitionTime", 4)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenWidget_FL")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetTransitionSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidget_FL:GetTransitionSpeed", 4)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenWidget_FL")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static UTexture2D* GetKeyTexture(FKey Key, int32 Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidget_FL:GetKeyTexture", 40)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenWidget_FL")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Type, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture2D*, 0x20)
        }
        static FString GetKeyFontCode(FKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidget_FL:GetKeyFontCode", 40)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenWidget_FL")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        static FString ConvertTxtKeyCode(FString& String)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidget_FL:ConvertTxtKeyCode", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenWidget_FL")
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
    };


}
