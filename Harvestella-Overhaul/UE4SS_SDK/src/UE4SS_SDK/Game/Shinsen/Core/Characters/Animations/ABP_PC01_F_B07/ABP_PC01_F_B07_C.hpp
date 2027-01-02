#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_Constraint.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_ConvertComponentToLocalSpace.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_ConvertLocalToComponentSpace.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_LinkedInputPose.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Root.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <UE4SS_SDK/Script/KawaiiPhysics/AnimNode_KawaiiPhysics.hpp>
#include <UE4SS_SDK/Script/KawaiiPhysics/KawaiiPhysicsSettings.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimInstance_Job.hpp>

namespace WSDK
{
    // Super Size: 0x2F0
    // Size: 0x21D0 (unaligned: 0x21D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_PC01_F_B07_C : public WSDK::UShinsenAnimInstance_Job
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F0
        FAnimNode_Root AnimGraphNode_Root{}; // 0x2F8
        uint8 padding_1[0x8]{}; // 0x328
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_10{}; // 0x330
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_9{}; // 0x580
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_8{}; // 0x7D0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_7{}; // 0xA20
        FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace{}; // 0xC70
        FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace{}; // 0xC90
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_6{}; // 0xCB0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_5{}; // 0xF00
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_4{}; // 0x1150
        FAnimNode_Constraint AnimGraphNode_Constraint_2{}; // 0x13A0
        FAnimNode_Constraint AnimGraphNode_Constraint_1{}; // 0x14A8
        FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose{}; // 0x15B0
        FAnimNode_Constraint AnimGraphNode_Constraint{}; // 0x16C8
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_3{}; // 0x17D0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_2{}; // 0x1A20
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_1{}; // 0x1C70
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics{}; // 0x1EC0
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_mant{}; // 0x2110
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_accessory{}; // 0x2128
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_bag{}; // 0x2140
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_hair{}; // 0x2158
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_front_mant{}; // 0x2170
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_mant{}; // 0x2188
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_hair{}; // 0x21A0
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_accessory{}; // 0x21B8

        // Functions.
        void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F_B07.ABP_PC01_F_B07_C:AnimGraph", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x10)
        }
        void ExecuteUbergraph_ABP_PC01_F_B07(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F_B07.ABP_PC01_F_B07_C:ExecuteUbergraph_ABP_PC01_F_B07", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
