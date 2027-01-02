#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_Slot.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Root.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_SequencePlayer.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimInstance_Weapon.hpp>

namespace WSDK
{
    // Super Size: 0x320
    // Size: 0x420 (unaligned: 0x420, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_WPN005_C : public WSDK::UShinsenAnimInstance_Weapon
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x320
        FAnimNode_Root AnimGraphNode_Root{}; // 0x328
        FAnimNode_Slot AnimGraphNode_Slot{}; // 0x358
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer{}; // 0x3A0

        // Functions.
        void AnimGraph(FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Weapon/ABP_WPN005.ABP_WPN005_C:AnimGraph", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x0)
        }
        void ExecuteUbergraph_ABP_WPN005(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Weapon/ABP_WPN005.ABP_WPN005_C:ExecuteUbergraph_ABP_WPN005", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
