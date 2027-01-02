#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Info.hpp>
#include <UE4SS_SDK/Script/Engine/UniqueNetIdRepl.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class APawn;
    class APlayerState;
    class ULocalMessage;

    // Super Size: 0x220
    // Size: 0x320 (unaligned: 0x320, alignment: 0x8)
    class RC_UE4SS_SDK_API APlayerState : public WSDK::AInfo
    {
    public:
        // Properties.
        float Score{}; // 0x220
        int32 PlayerId{}; // 0x224
        uint8 Ping{}; // 0x228
        uint8 padding_1[0x1]{}; // 0x229
        uint8 bShouldUpdateReplicatedPing : 1{}; // 0x22A (0x1)
        uint8 bIsSpectator : 1{}; // 0x22A (0x2)
        uint8 bOnlySpectator : 1{}; // 0x22A (0x4)
        uint8 bIsABot : 1{}; // 0x22A (0x8)
        uint8 padding_2 : 1{}; // 0x22A (0x10)
        uint8 bIsInactive : 1{}; // 0x22A (0x20)
        uint8 bFromPreviousLevel : 1{}; // 0x22A (0x40)
        uint8 padding_3 : 1{}; // 0x22A (0x80)
        uint8 padding_4[0x1]{}; // 0x22B
        int32 StartTime{}; // 0x22C
        TSubclassOf<ULocalMessage> EngineMessageClass{}; // 0x230
        uint8 padding_5[0x8]{}; // 0x238
        FString SavedNetworkAddress{}; // 0x240
        FUniqueNetIdRepl UniqueId{}; // 0x250
        uint8 padding_6[0x8]{}; // 0x278
        APawn* PawnPrivate{}; // 0x280
        uint8 padding_7[0x78]{}; // 0x288
        FString PlayerNamePrivate{}; // 0x300
        uint8 padding_8[0x10]{}; // 0x310

        // Functions.
        void ReceiveOverrideWith(APlayerState* OldPlayerState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerState:ReceiveOverrideWith", 8)
            UE_COPY_PROPERTY_CUSTOM(OldPlayerState, APlayerState*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveCopyProperties(APlayerState* NewPlayerState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerState:ReceiveCopyProperties", 8)
            UE_COPY_PROPERTY_CUSTOM(NewPlayerState, APlayerState*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnRep_UniqueId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerState:OnRep_UniqueId", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_Score()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerState:OnRep_Score", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_PlayerName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerState:OnRep_PlayerName", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_PlayerId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerState:OnRep_PlayerId", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_bIsInactive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerState:OnRep_bIsInactive", 0)
            UE_CALL_FUNCTION()
        }
        bool IsOnlyASpectator()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerState:IsOnlyASpectator", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FString GetPlayerName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerState:GetPlayerName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
    };


}
