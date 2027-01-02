#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UDirectInputPadJoystick;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UDirectInputPadFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool SaveDirectInputPadKeyMap(FString& SlotName, int32 UserIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectInputPadPlugin.DirectInputPadFunctionLibrary:SaveDirectInputPadKeyMap", 21)
            UE_SET_STATIC_SELF("/Script/DirectInputPadPlugin.Default__DirectInputPadFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(UserIndex, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool LoadDirectInputPadKeyMap(FString& SlotName, int32 UserIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectInputPadPlugin.DirectInputPadFunctionLibrary:LoadDirectInputPadKeyMap", 21)
            UE_SET_STATIC_SELF("/Script/DirectInputPadPlugin.Default__DirectInputPadFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(UserIndex, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool IsInitilizedDirectInputPadPlugin()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectInputPadPlugin.DirectInputPadFunctionLibrary:IsInitilizedDirectInputPadPlugin", 1)
            UE_SET_STATIC_SELF("/Script/DirectInputPadPlugin.Default__DirectInputPadFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static int32 GetXInputPadNum()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectInputPadPlugin.DirectInputPadFunctionLibrary:GetXInputPadNum", 4)
            UE_SET_STATIC_SELF("/Script/DirectInputPadPlugin.Default__DirectInputPadFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetDirectInputPadNum()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectInputPadPlugin.DirectInputPadFunctionLibrary:GetDirectInputPadNum", 4)
            UE_SET_STATIC_SELF("/Script/DirectInputPadPlugin.Default__DirectInputPadFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static UDirectInputPadJoystick* GetDirectInputPadJoystick(int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectInputPadPlugin.DirectInputPadFunctionLibrary:GetDirectInputPadJoystick", 16)
            UE_SET_STATIC_SELF("/Script/DirectInputPadPlugin.Default__DirectInputPadFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UDirectInputPadJoystick*, 0x8)
        }
    };


}
