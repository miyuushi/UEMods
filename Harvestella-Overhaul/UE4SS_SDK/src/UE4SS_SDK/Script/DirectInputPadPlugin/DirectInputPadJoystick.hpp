#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/DirectInputPadPlugin/DIGamePadKeyState.hpp>
#include <UE4SS_SDK/Script/DirectInputPadPlugin/DIKeyMapInfo.hpp>
#include <UE4SS_SDK/Script/DirectInputPadPlugin/EDirectInputPadKeyNames.hpp>
#include <UE4SS_SDK/Script/DirectInputPadPlugin/EXInputPadKeyNames.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UDirectInputPadJoystick : public WSDK::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28

        // Functions.
        void SetKeyMap(TEnumAsByte<EXInputPadKeyNames> XIKey, TEnumAsByte<EDirectInputPadKeyNames> DIKey, bool bNegative)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectInputPadPlugin.DirectInputPadJoystick:SetKeyMap", 3)
            UE_COPY_PROPERTY_CUSTOM(XIKey, TEnumAsByte<EXInputPadKeyNames>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DIKey, TEnumAsByte<EDirectInputPadKeyNames>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bNegative, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetAxisReverse(TEnumAsByte<EDirectInputPadKeyNames> DIAxis, bool bReverse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectInputPadPlugin.DirectInputPadJoystick:SetAxisReverse", 2)
            UE_COPY_PROPERTY_CUSTOM(DIAxis, TEnumAsByte<EDirectInputPadKeyNames>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bReverse, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        bool IsChagnedKeyState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectInputPadPlugin.DirectInputPadJoystick:IsChagnedKeyState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAxisReverse(TEnumAsByte<EDirectInputPadKeyNames> DIAxis)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectInputPadPlugin.DirectInputPadJoystick:IsAxisReverse", 2)
            UE_COPY_PROPERTY_CUSTOM(DIAxis, TEnumAsByte<EDirectInputPadKeyNames>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        FString GetProductName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectInputPadPlugin.DirectInputPadJoystick:GetProductName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        int32 GetPlayerIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectInputPadPlugin.DirectInputPadJoystick:GetPlayerIndex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        TArray<FDIKeyMapInfo> GetKeyMap(TEnumAsByte<EXInputPadKeyNames> eDIKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectInputPadPlugin.DirectInputPadJoystick:GetKeyMap", 24)
            UE_COPY_PROPERTY_CUSTOM(eDIKey, TEnumAsByte<EXInputPadKeyNames>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FDIKeyMapInfo>, 0x8)
        }
        FString GetGUID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectInputPadPlugin.DirectInputPadJoystick:GetGUID", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FDIGamePadKeyState GetChangedKeyState(bool bReal, bool bBtn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectInputPadPlugin.DirectInputPadJoystick:GetChangedKeyState", 12)
            UE_COPY_PROPERTY_CUSTOM(bReal, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bBtn, bool, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FDIGamePadKeyState, 0x4)
        }
        TArray<FDIGamePadKeyState> GetAllChangedKeyState(bool bReal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectInputPadPlugin.DirectInputPadJoystick:GetAllChangedKeyState", 24)
            UE_COPY_PROPERTY_CUSTOM(bReal, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FDIGamePadKeyState>, 0x8)
        }
        void ClearInput()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectInputPadPlugin.DirectInputPadJoystick:ClearInput", 0)
            UE_CALL_FUNCTION()
        }
    };


}
