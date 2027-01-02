#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GameModeBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class APlayerState;
    class ULocalMessage;

    // Super Size: 0x2C0
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API AGameMode : public WSDK::AGameModeBase
    {
    public:
        // Properties.
        FName MatchState{}; // 0x2C0
        uint8 bDelayedStart : 1{}; // 0x2C8 (0x1)
        uint8 padding_1 : 1{}; // 0x2C8 (0x2)
        uint8 padding_2 : 1{}; // 0x2C8 (0x4)
        uint8 padding_3 : 1{}; // 0x2C8 (0x8)
        uint8 padding_4 : 1{}; // 0x2C8 (0x10)
        uint8 padding_5 : 1{}; // 0x2C8 (0x20)
        uint8 padding_6 : 1{}; // 0x2C8 (0x40)
        uint8 padding_7 : 1{}; // 0x2C8 (0x80)
        uint8 padding_8[0x3]{}; // 0x2C9
        int32 NumSpectators{}; // 0x2CC
        int32 NumPlayers{}; // 0x2D0
        int32 NumBots{}; // 0x2D4
        float MinRespawnDelay{}; // 0x2D8
        int32 NumTravellingPlayers{}; // 0x2DC
        TSubclassOf<ULocalMessage> EngineMessageClass{}; // 0x2E0
        TArray<APlayerState*> InactivePlayerArray{}; // 0x2E8
        float InactivePlayerStateLifeSpan{}; // 0x2F8
        int32 MaxInactivePlayers{}; // 0x2FC
        bool bHandleDedicatedServerReplays{}; // 0x300
        uint8 padding_9[0x7]{}; // 0x301

        // Functions.
        void StartMatch()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameMode:StartMatch", 0)
            UE_CALL_FUNCTION()
        }
        void SetBandwidthLimit(float AsyncIOBandwidthLimit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameMode:SetBandwidthLimit", 4)
            UE_COPY_PROPERTY_CUSTOM(AsyncIOBandwidthLimit, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Say(FString& Msg)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameMode:Say", 16)
            UE_COPY_PROPERTY_CUSTOM(Msg, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void RestartGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameMode:RestartGame", 0)
            UE_CALL_FUNCTION()
        }
        bool ReadyToStartMatch()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameMode:ReadyToStartMatch", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ReadyToEndMatch()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameMode:ReadyToEndMatch", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void K2_OnSetMatchState(FName NewState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameMode:K2_OnSetMatchState", 8)
            UE_COPY_PROPERTY_CUSTOM(NewState, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsMatchInProgress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameMode:IsMatchInProgress", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FName GetMatchState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameMode:GetMatchState", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        void EndMatch()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameMode:EndMatch", 0)
            UE_CALL_FUNCTION()
        }
        void AbortMatch()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameMode:AbortMatch", 0)
            UE_CALL_FUNCTION()
        }
    };


}
