#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenPlayerState.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x328
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_PlayerState_C : public WSDK::AShinsenPlayerState
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        USceneComponent* DefaultSceneRoot{}; // 0x330

        // Functions.
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_PlayerState.BP_PlayerState_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_PlayerState(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_PlayerState.BP_PlayerState_C:ExecuteUbergraph_BP_PlayerState", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
