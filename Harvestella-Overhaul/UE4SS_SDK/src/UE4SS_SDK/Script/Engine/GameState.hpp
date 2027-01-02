#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GameStateBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x270
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API AGameState : public WSDK::AGameStateBase
    {
    public:
        // Properties.
        FName MatchState{}; // 0x270
        FName PreviousMatchState{}; // 0x278
        int32 ElapsedTime{}; // 0x280
        uint8 padding_1[0xC]{}; // 0x284

        // Functions.
        void OnRep_MatchState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameState:OnRep_MatchState", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_ElapsedTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameState:OnRep_ElapsedTime", 0)
            UE_CALL_FUNCTION()
        }
    };


}
