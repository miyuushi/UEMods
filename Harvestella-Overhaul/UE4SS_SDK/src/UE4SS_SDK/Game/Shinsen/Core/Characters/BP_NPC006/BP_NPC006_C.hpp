#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Shinsen/Core/Characters/BP_CharacterBase/BP_CharacterBase_C.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>

namespace WSDK
{
    class UNiagaraComponent;
    class USkeletalMeshComponent;

    // Super Size: 0x1BC0
    // Size: 0x1C00 (unaligned: 0x1C00, alignment: 0x10)
    class RC_UE4SS_SDK_API ABP_NPC006_C : public WSDK::ABP_CharacterBase_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x1BB8
        UNiagaraComponent* NS_B06_WPN_Allways_05{}; // 0x1BC0
        UNiagaraComponent* NS_B06_WPN_Allways_04{}; // 0x1BC8
        UNiagaraComponent* NS_B06_WPN_Allways_03{}; // 0x1BD0
        UNiagaraComponent* NS_B06_WPN_Allways_02{}; // 0x1BD8
        UNiagaraComponent* NS_B06_WPN_Allways_01{}; // 0x1BE0
        UNiagaraComponent* NS_B06_WPN_Allways_00{}; // 0x1BE8
        USkeletalMeshComponent* SK_WPN006{}; // 0x1BF0
        FTimerHandle TimerHandeSwapVoice{}; // 0x1BF8

        // Functions.
        void SwapCharacterVoice()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_NPC006.BP_NPC006_C:SwapCharacterVoice", 0)
            UE_CALL_FUNCTION()
        }
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_NPC006.BP_NPC006_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_NPC006.BP_NPC006_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_NPC006(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_NPC006.BP_NPC006_C:ExecuteUbergraph_BP_NPC006", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
