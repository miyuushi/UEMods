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
    // Size: 0x2E30 (unaligned: 0x2E30, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_PC01_F_B05_C : public WSDK::UShinsenAnimInstance_Job
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F0
        FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace{}; // 0x2F8
        FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace{}; // 0x318
        uint8 padding_1[0x8]{}; // 0x338
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_14{}; // 0x340
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_13{}; // 0x590
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_12{}; // 0x7E0
        FAnimNode_Constraint AnimGraphNode_Constraint_1{}; // 0xA30
        FAnimNode_ModifyBone AnimGraphNode_ModifyBone_3{}; // 0xB38
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_11{}; // 0xC40
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_10{}; // 0xE90
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_9{}; // 0x10E0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_8{}; // 0x1330
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_7{}; // 0x1580
        FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose{}; // 0x17D0
        FAnimNode_Constraint AnimGraphNode_Constraint{}; // 0x18E8
        FAnimNode_ModifyBone AnimGraphNode_ModifyBone_2{}; // 0x19F0
        uint8 padding_2[0x8]{}; // 0x1AF8
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_6{}; // 0x1B00
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_5{}; // 0x1D50
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_4{}; // 0x1FA0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_3{}; // 0x21F0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_2{}; // 0x2440
        FAnimNode_Root AnimGraphNode_Root{}; // 0x2690
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_1{}; // 0x26C0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics{}; // 0x2910
        FAnimNode_ModifyBone AnimGraphNode_ModifyBone_1{}; // 0x2B60
        FAnimNode_ModifyBone AnimGraphNode_ModifyBone{}; // 0x2C68
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_mant{}; // 0x2D70
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_accessory{}; // 0x2D88
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_bag{}; // 0x2DA0
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_hair{}; // 0x2DB8
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_front_mant{}; // 0x2DD0
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_mant{}; // 0x2DE8
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_hair{}; // 0x2E00
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_sleeve{}; // 0x2E18

        // Functions.
        void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F_B05.ABP_PC01_F_B05_C:AnimGraph", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x10)
        }
        void ExecuteUbergraph_ABP_PC01_F_B05(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F_B05.ABP_PC01_F_B05_C:ExecuteUbergraph_ABP_PC01_F_B05", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
