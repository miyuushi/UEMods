#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_ConvertComponentToLocalSpace.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_ConvertLocalToComponentSpace.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_LinkedAnimGraph.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Root.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <UE4SS_SDK/Script/KawaiiPhysics/AnimNode_KawaiiPhysics.hpp>
#include <UE4SS_SDK/Script/KawaiiPhysics/KawaiiPhysicsSettings.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimInstance.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimInstanceBasePoseArg.hpp>

namespace WSDK
{
    // Super Size: 0x580
    // Size: 0x31F0 (unaligned: 0x31E8, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_NPC008_C : public WSDK::UShinsenAnimInstance
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x580
        FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace{}; // 0x588
        FAnimNode_Root AnimGraphNode_Root{}; // 0x5A8
        uint8 padding_1[0x8]{}; // 0x5D8
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_17{}; // 0x5E0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_16{}; // 0x830
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_15{}; // 0xA80
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_14{}; // 0xCD0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_13{}; // 0xF20
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_12{}; // 0x1170
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_11{}; // 0x13C0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_10{}; // 0x1610
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_9{}; // 0x1860
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_8{}; // 0x1AB0
        FAnimNode_LinkedAnimGraph AnimGraphNode_LinkedAnimGraph{}; // 0x1D00
        FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace{}; // 0x1DA0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_7{}; // 0x1DC0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_6{}; // 0x2010
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_5{}; // 0x2260
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_4{}; // 0x24B0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_3{}; // 0x2700
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_2{}; // 0x2950
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_1{}; // 0x2BA0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics{}; // 0x2DF0
        FShinsenAnimInstanceBasePoseArg __CustomProperty_Arg_3E6D02B34258AD91E94A69B99A378D51{}; // 0x3040
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_clothes{}; // 0x3170
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_hair{}; // 0x3188
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_accessory{}; // 0x31A0
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_hand_accessory{}; // 0x31B8
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_hand_accessory_2{}; // 0x31D0

        // Functions.
        void AnimGraph(FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_NPC008.ABP_NPC008_C:AnimGraph", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x0)
        }
        void ExecuteUbergraph_ABP_NPC008(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_NPC008.ABP_NPC008_C:ExecuteUbergraph_ABP_NPC008", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
