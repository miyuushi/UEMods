#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScriptParam.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IBPI_TextWindow_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void EndTextWindow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_TextWindow.BPI_TextWindow_C:EndTextWindow", 0)
            UE_CALL_FUNCTION()
        }
        void InitTextWindow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_TextWindow.BPI_TextWindow_C:InitTextWindow", 0)
            UE_CALL_FUNCTION()
        }
        void CallScriptCommand(FScriptParam& NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_TextWindow.BPI_TextWindow_C:CallScriptCommand", 216)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewParam, FScriptParam, 0x0)
        }
        void SetMessageWindowQuake(bool IsQuake, bool IsUnlimited, float Range, float Time)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_TextWindow.BPI_TextWindow_C:SetMessageWindowQuake", 12)
            UE_COPY_PROPERTY_CUSTOM(IsQuake, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsUnlimited, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(Range, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetBustupPosition(FVector2D NewPosition, bool Right)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_TextWindow.BPI_TextWindow_C:SetBustupPosition", 9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewPosition.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewPosition.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Right, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetTextName(FString& NewName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_TextWindow.BPI_TextWindow_C:SetTextName", 16)
            UE_COPY_PROPERTY_CUSTOM(NewName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTextMessage(FString& NewMessage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_TextWindow.BPI_TextWindow_C:SetTextMessage", 16)
            UE_COPY_PROPERTY_CUSTOM(NewMessage, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVisible(bool IsVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_TextWindow.BPI_TextWindow_C:SetVisible", 1)
            UE_COPY_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void IsDisp(bool& IsDisp)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_TextWindow.BPI_TextWindow_C:IsDisp", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsDisp, bool, 0x0)
        }
        void SetBustup(UTexture2D* NewImage, bool Right)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_TextWindow.BPI_TextWindow_C:SetBustup", 9)
            UE_COPY_PROPERTY_CUSTOM(NewImage, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Right, bool, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
