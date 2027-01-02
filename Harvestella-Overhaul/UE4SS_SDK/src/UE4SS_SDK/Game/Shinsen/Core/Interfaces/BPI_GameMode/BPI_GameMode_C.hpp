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
    class ABP_PlayerController_C;
    class UTexture2D;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IBPI_GameMode_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void RespawnPlayer(ABP_PlayerController_C* PlayerController)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_GameMode.BPI_GameMode_C:RespawnPlayer", 8)
            UE_COPY_PROPERTY_CUSTOM(PlayerController, ABP_PlayerController_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CallScriptCommand(FScriptParam NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_GameMode.BPI_GameMode_C:CallScriptCommand", 216)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EScriptCommand, NewParam.Command, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EScriptCommandSub, NewParam.CommandSub, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, NewParam.Object, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, NewParam.Message, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, NewParam.Vector2D, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewParam.ParamInt01, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, NewParam.ParamBool01, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, NewParam.ParamBool02, 0x0, 0x2D)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewParam.ParamFloat01, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewParam.ParamFloat02, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScriptQuake, NewParam.Quake, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScriptParamData, NewParam.Data, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<int32>, NewParam.ArrayInt, 0x0, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FString>, NewParam.ArrayString, 0x0, 0x78)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FVector>, NewParam.ArrayVector, 0x0, 0x88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FRotator>, NewParam.ArrayRotator, 0x0, 0x98)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FLinearColor>, NewParam.ArrayLinearColor, 0x0, 0xA8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<UObject*>, NewParam.ArrayObject, 0x0, 0xB8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<float>, NewParam.ArrayFloat, 0x0, 0xC8)
            UE_CALL_FUNCTION()
        }
        void SetMessageWindowQuake(bool IsQuake, bool IsUnlimited, float Range, float Time)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_GameMode.BPI_GameMode_C:SetMessageWindowQuake", 12)
            UE_COPY_PROPERTY_CUSTOM(IsQuake, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsUnlimited, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(Range, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetTextWindowBustupPosition(FVector2D NewPosition, bool Right)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_GameMode.BPI_GameMode_C:SetTextWindowBustupPosition", 9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewPosition.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewPosition.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Right, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetTextWindowTextName(FString& NewName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_GameMode.BPI_GameMode_C:SetTextWindowTextName", 16)
            UE_COPY_PROPERTY_CUSTOM(NewName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTextWindowTextMessage(FString& NewMessage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_GameMode.BPI_GameMode_C:SetTextWindowTextMessage", 16)
            UE_COPY_PROPERTY_CUSTOM(NewMessage, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTextWindowBustup(UTexture2D* NewTexture, bool Right)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_GameMode.BPI_GameMode_C:SetTextWindowBustup", 9)
            UE_COPY_PROPERTY_CUSTOM(NewTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Right, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetTextWindowVisible(bool Visible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_GameMode.BPI_GameMode_C:SetTextWindowVisible", 1)
            UE_COPY_PROPERTY_CUSTOM(Visible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void TermTextWindow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_GameMode.BPI_GameMode_C:TermTextWindow", 0)
            UE_CALL_FUNCTION()
        }
        void CreateTextWindow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_GameMode.BPI_GameMode_C:CreateTextWindow", 0)
            UE_CALL_FUNCTION()
        }
    };


}
