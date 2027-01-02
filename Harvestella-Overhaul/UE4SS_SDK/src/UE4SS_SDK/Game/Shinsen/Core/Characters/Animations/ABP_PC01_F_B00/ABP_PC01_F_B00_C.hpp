#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_Constraint.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_ModifyBone.hpp>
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
    // Size: 0x1AA0 (unaligned: 0x1A98, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_PC01_F_B00_C : public WSDK::UShinsenAnimInstance_Job
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F0
        FAnimNode_Root AnimGraphNode_Root{}; // 0x2F8
        FAnimNode_ModifyBone AnimGraphNode_ModifyBone{}; // 0x328
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_7{}; // 0x430
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_6{}; // 0x680
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_5{}; // 0x8D0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_4{}; // 0xB20
        FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace{}; // 0xD70
        FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace{}; // 0xD90
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_3{}; // 0xDB0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_2{}; // 0x1000
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_1{}; // 0x1250
        FAnimNode_Constraint AnimGraphNode_Constraint_1{}; // 0x14A0
        FAnimNode_Constraint AnimGraphNode_Constraint{}; // 0x15A8
        FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose{}; // 0x16B0
        uint8 padding_1[0x8]{}; // 0x17C8
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics{}; // 0x17D0
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_mant{}; // 0x1A20
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_accessory{}; // 0x1A38
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_bag{}; // 0x1A50
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_hair{}; // 0x1A68
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_front_mant{}; // 0x1A80

        // Functions.
        void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F_B00.ABP_PC01_F_B00_C:AnimGraph", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x10)
        }
        void ExecuteUbergraph_ABP_PC01_F_B00(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F_B00.ABP_PC01_F_B00_C:ExecuteUbergraph_ABP_PC01_F_B00", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
