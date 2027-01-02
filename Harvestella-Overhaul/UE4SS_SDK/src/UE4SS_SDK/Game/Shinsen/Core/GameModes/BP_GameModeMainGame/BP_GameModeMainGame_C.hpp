#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterMode.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScriptParam.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenGameModeBase.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ABP_PlayerController_C;
    class AController;
    class APlayerController;
    class UBP_ScheduleComponent_C;
    class UFrameCaptureComponent;
    class USceneComponent;
    class UShinsenDataAsset_CharacterVoicesSettings;
    class UTexture2D;

    // Super Size: 0x8B0
    // Size: 0x940 (unaligned: 0x938, alignment: 0x10)
    class RC_UE4SS_SDK_API ABP_GameModeMainGame_C : public WSDK::AShinsenGameModeBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x8B0
        UFrameCaptureComponent* FrameCapture{}; // 0x8B8
        UBP_ScheduleComponent_C* BP_ScheduleComponent{}; // 0x8C0
        USceneComponent* DefaultSceneRoot{}; // 0x8C8
        int32 PlayerNum{}; // 0x8D0
        uint8 padding_1[0x4]{}; // 0x8D4
        FString SpawnPlayerCharID{}; // 0x8D8
        FVector SpawnPlayerLocation1P{}; // 0x8E8
        FVector SpawnPlayerLocation2P{}; // 0x8F4
        ECharacterMode SpawnPlayerCharacterMode{}; // 0x900
        uint8 padding_2[0x7]{}; // 0x901
        TSoftClassPtr<AActor> EventScriptClass{}; // 0x908
        UShinsenDataAsset_CharacterVoicesSettings* CharacterVoiceSettings{}; // 0x930

        // Functions.
        UShinsenDataAsset_CharacterVoicesSettings* GetCharacterVoiceSettings()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameModeMainGame.BP_GameModeMainGame_C:GetCharacterVoiceSettings", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenDataAsset_CharacterVoicesSettings*, 0x0)
        }
        void SearchFieldActionActor(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameModeMainGame.BP_GameModeMainGame_C:Search Field Action Actor", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearAllFieldTarget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameModeMainGame.BP_GameModeMainGame_C:ClearAllFieldTarget", 0)
            UE_CALL_FUNCTION()
        }
        void CreateTextWindow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameModeMainGame.BP_GameModeMainGame_C:CreateTextWindow", 0)
            UE_CALL_FUNCTION()
        }
        void TermTextWindow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameModeMainGame.BP_GameModeMainGame_C:TermTextWindow", 0)
            UE_CALL_FUNCTION()
        }
        void SetTextWindowVisible(bool Visible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameModeMainGame.BP_GameModeMainGame_C:SetTextWindowVisible", 1)
            UE_COPY_PROPERTY_CUSTOM(Visible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTextWindowBustup(UTexture2D* NewTexture, bool Right)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameModeMainGame.BP_GameModeMainGame_C:SetTextWindowBustup", 9)
            UE_COPY_PROPERTY_CUSTOM(NewTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Right, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetTextWindowTextMessage(FString& NewMessage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameModeMainGame.BP_GameModeMainGame_C:SetTextWindowTextMessage", 16)
            UE_COPY_PROPERTY_CUSTOM(NewMessage, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTextWindowTextName(FString& NewName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameModeMainGame.BP_GameModeMainGame_C:SetTextWindowTextName", 16)
            UE_COPY_PROPERTY_CUSTOM(NewName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTextWindowBustupPosition(FVector2D NewPosition, bool Right)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameModeMainGame.BP_GameModeMainGame_C:SetTextWindowBustupPosition", 9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewPosition.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewPosition.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Right, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetMessageWindowQuake(bool IsQuake, bool IsUnlimited, float Range, float Time)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameModeMainGame.BP_GameModeMainGame_C:SetMessageWindowQuake", 12)
            UE_COPY_PROPERTY_CUSTOM(IsQuake, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsUnlimited, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(Range, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void CallScriptCommand(FScriptParam NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameModeMainGame.BP_GameModeMainGame_C:CallScriptCommand", 216)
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
        void RespawnPlayer(ABP_PlayerController_C* PlayerController)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameModeMainGame.BP_GameModeMainGame_C:RespawnPlayer", 8)
            UE_COPY_PROPERTY_CUSTOM(PlayerController, ABP_PlayerController_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void K2_PostLogin(APlayerController* NewPlayer)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameModeMainGame.BP_GameModeMainGame_C:K2_PostLogin", 8)
            UE_COPY_PROPERTY_CUSTOM(NewPlayer, APlayerController*, 0x0)
            UE_CALL_FUNCTION()
        }
        void K2_OnLogout(AController* ExitingController)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameModeMainGame.BP_GameModeMainGame_C:K2_OnLogout", 8)
            UE_COPY_PROPERTY_CUSTOM(ExitingController, AController*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameModeMainGame.BP_GameModeMainGame_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void CheckShipItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameModeMainGame.BP_GameModeMainGame_C:CheckShipItem", 0)
            UE_CALL_FUNCTION()
        }
        void RestockShop()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameModeMainGame.BP_GameModeMainGame_C:RestockShop", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameModeMainGame.BP_GameModeMainGame_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_GameModeMainGame(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameModeMainGame.BP_GameModeMainGame_C:ExecuteUbergraph_BP_GameModeMainGame", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
