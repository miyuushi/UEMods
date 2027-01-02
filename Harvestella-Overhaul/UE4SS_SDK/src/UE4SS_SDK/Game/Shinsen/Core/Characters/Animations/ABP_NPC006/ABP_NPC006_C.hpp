#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_Constraint.hpp>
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
    // Size: 0x41D0 (unaligned: 0x41D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_NPC006_C : public WSDK::UShinsenAnimInstance
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x580
        FAnimNode_Root AnimGraphNode_Root{}; // 0x588
        FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace{}; // 0x5B8
        FAnimNode_Constraint AnimGraphNode_Constraint_10{}; // 0x5D8
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_19{}; // 0x6E0
        FAnimNode_LinkedAnimGraph AnimGraphNode_LinkedAnimGraph{}; // 0x930
        FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace{}; // 0x9D0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_18{}; // 0x9F0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_17{}; // 0xC40
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_16{}; // 0xE90
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_15{}; // 0x10E0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_14{}; // 0x1330
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_13{}; // 0x1580
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_12{}; // 0x17D0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_11{}; // 0x1A20
        FAnimNode_Constraint AnimGraphNode_Constraint_9{}; // 0x1C70
        FAnimNode_Constraint AnimGraphNode_Constraint_8{}; // 0x1D78
        FAnimNode_Constraint AnimGraphNode_Constraint_7{}; // 0x1E80
        FAnimNode_Constraint AnimGraphNode_Constraint_6{}; // 0x1F88
        FAnimNode_Constraint AnimGraphNode_Constraint_5{}; // 0x2090
        FAnimNode_Constraint AnimGraphNode_Constraint_4{}; // 0x2198
        FAnimNode_Constraint AnimGraphNode_Constraint_3{}; // 0x22A0
        FAnimNode_Constraint AnimGraphNode_Constraint_2{}; // 0x23A8
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_10{}; // 0x24B0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_9{}; // 0x2700
        FAnimNode_Constraint AnimGraphNode_Constraint_1{}; // 0x2950
        uint8 padding_1[0x8]{}; // 0x2A58
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_8{}; // 0x2A60
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_7{}; // 0x2CB0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_6{}; // 0x2F00
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_5{}; // 0x3150
        FAnimNode_Constraint AnimGraphNode_Constraint{}; // 0x33A0
        uint8 padding_2[0x8]{}; // 0x34A8
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_4{}; // 0x34B0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_3{}; // 0x3700
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_2{}; // 0x3950
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_1{}; // 0x3BA0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics{}; // 0x3DF0
        FShinsenAnimInstanceBasePoseArg __CustomProperty_Arg_81ECBA044980112D5C076ABF713DF1EE{}; // 0x4040
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_skirt{}; // 0x4170
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_frill{}; // 0x4188
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_accessory{}; // 0x41A0
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_hair{}; // 0x41B8

        // Functions.
        void AnimGraph(FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_NPC006.ABP_NPC006_C:AnimGraph", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x0)
        }
        void ExecuteUbergraph_ABP_NPC006(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_NPC006.ABP_NPC006_C:ExecuteUbergraph_ABP_NPC006", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
