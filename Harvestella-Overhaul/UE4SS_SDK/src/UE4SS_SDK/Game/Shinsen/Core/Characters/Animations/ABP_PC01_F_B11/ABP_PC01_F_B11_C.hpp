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
    // Size: 0x2A00 (unaligned: 0x29F8, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_PC01_F_B11_C : public WSDK::UShinsenAnimInstance_Job
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F0
        FAnimNode_Root AnimGraphNode_Root{}; // 0x2F8
        uint8 padding_1[0x8]{}; // 0x328
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_14{}; // 0x330
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_13{}; // 0x580
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_12{}; // 0x7D0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_11{}; // 0xA20
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_10{}; // 0xC70
        FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace{}; // 0xEC0
        FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace{}; // 0xEE0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_9{}; // 0xF00
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_8{}; // 0x1150
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_7{}; // 0x13A0
        FAnimNode_Constraint AnimGraphNode_Constraint_1{}; // 0x15F0
        FAnimNode_Constraint AnimGraphNode_Constraint{}; // 0x16F8
        FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose{}; // 0x1800
        uint8 padding_2[0x8]{}; // 0x1918
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_6{}; // 0x1920
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_5{}; // 0x1B70
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_4{}; // 0x1DC0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_3{}; // 0x2010
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_2{}; // 0x2260
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_1{}; // 0x24B0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics{}; // 0x2700
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_mant{}; // 0x2950
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_accessory{}; // 0x2968
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_bag{}; // 0x2980
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_hair{}; // 0x2998
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_front_mant{}; // 0x29B0
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_mant{}; // 0x29C8
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_accessory{}; // 0x29E0

        // Functions.
        void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F_B11.ABP_PC01_F_B11_C:AnimGraph", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x10)
        }
        void ExecuteUbergraph_ABP_PC01_F_B11(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F_B11.ABP_PC01_F_B11_C:ExecuteUbergraph_ABP_PC01_F_B11", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
