#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenGameStateBase.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x2A0
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_GameStateBase_C : public WSDK::AShinsenGameStateBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2A0
        USceneComponent* DefaultSceneRoot{}; // 0x2A8
        int32 Hp{}; // 0x2B0
        int32 HpMax{}; // 0x2B4

        // Functions.
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameStateBase.BP_GameStateBase_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_GameStateBase(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameStateBase.BP_GameStateBase_C:ExecuteUbergraph_BP_GameStateBase", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
