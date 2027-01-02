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
    // Size: 0x19E0 (unaligned: 0x19E0, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_PC01_F_B04_C : public WSDK::UShinsenAnimInstance_Job
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F0
        FAnimNode_Root AnimGraphNode_Root{}; // 0x2F8
        uint8 padding_1[0x8]{}; // 0x328
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_7{}; // 0x330
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_6{}; // 0x580
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_5{}; // 0x7D0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_4{}; // 0xA20
        FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace{}; // 0xC70
        FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace{}; // 0xC90
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_3{}; // 0xCB0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_2{}; // 0xF00
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_1{}; // 0x1150
        FAnimNode_Constraint AnimGraphNode_Constraint_1{}; // 0x13A0
        FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose{}; // 0x14A8
        FAnimNode_Constraint AnimGraphNode_Constraint{}; // 0x15C0
        uint8 padding_2[0x8]{}; // 0x16C8
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics{}; // 0x16D0
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_mant{}; // 0x1920
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_accessory{}; // 0x1938
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_bag{}; // 0x1950
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_hair{}; // 0x1968
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_front_mant{}; // 0x1980
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_hair{}; // 0x1998
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_hair_2{}; // 0x19B0
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_hair_accessory{}; // 0x19C8

        // Functions.
        void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F_B04.ABP_PC01_F_B04_C:AnimGraph", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x10)
        }
        void ExecuteUbergraph_ABP_PC01_F_B04(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F_B04.ABP_PC01_F_B04_C:ExecuteUbergraph_ABP_PC01_F_B04", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
