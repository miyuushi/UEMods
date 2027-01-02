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
    // Size: 0x2A00 (unaligned: 0x2A00, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_PC01_F_B02_C : public WSDK::UShinsenAnimInstance_Job
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F0
        FAnimNode_Root AnimGraphNode_Root{}; // 0x2F8
        uint8 padding_1[0x8]{}; // 0x328
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_13{}; // 0x330
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_12{}; // 0x580
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_11{}; // 0x7D0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_10{}; // 0xA20
        FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace{}; // 0xC70
        FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace{}; // 0xC90
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_9{}; // 0xCB0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_8{}; // 0xF00
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_7{}; // 0x1150
        FAnimNode_Constraint AnimGraphNode_Constraint_3{}; // 0x13A0
        uint8 padding_2[0x8]{}; // 0x14A8
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_6{}; // 0x14B0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_5{}; // 0x1700
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_4{}; // 0x1950
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_3{}; // 0x1BA0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_2{}; // 0x1DF0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_1{}; // 0x2040
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics{}; // 0x2290
        FAnimNode_Constraint AnimGraphNode_Constraint_2{}; // 0x24E0
        FAnimNode_Constraint AnimGraphNode_Constraint_1{}; // 0x25E8
        FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose{}; // 0x26F0
        FAnimNode_Constraint AnimGraphNode_Constraint{}; // 0x2808
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_mant{}; // 0x2910
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_accessory{}; // 0x2928
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_bag{}; // 0x2940
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_hair{}; // 0x2958
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_front_mant{}; // 0x2970
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_skirt{}; // 0x2988
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_skirt_accessory{}; // 0x29A0
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_hair{}; // 0x29B8
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_accessory{}; // 0x29D0
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_accessory_2{}; // 0x29E8

        // Functions.
        void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F_B02.ABP_PC01_F_B02_C:AnimGraph", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x10)
        }
        void ExecuteUbergraph_ABP_PC01_F_B02(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F_B02.ABP_PC01_F_B02_C:ExecuteUbergraph_ABP_PC01_F_B02", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
