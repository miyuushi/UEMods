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
    // Size: 0x3260 (unaligned: 0x3258, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_PC01_F_B08_C : public WSDK::UShinsenAnimInstance_Job
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F0
        FAnimNode_Root AnimGraphNode_Root{}; // 0x2F8
        uint8 padding_1[0x8]{}; // 0x328
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_17{}; // 0x330
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_16{}; // 0x580
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_15{}; // 0x7D0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_14{}; // 0xA20
        FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace{}; // 0xC70
        FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace{}; // 0xC90
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_13{}; // 0xCB0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_12{}; // 0xF00
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_11{}; // 0x1150
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_10{}; // 0x13A0
        FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose{}; // 0x15F0
        uint8 padding_2[0x8]{}; // 0x1708
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_9{}; // 0x1710
        FAnimNode_Constraint AnimGraphNode_Constraint_2{}; // 0x1960
        FAnimNode_Constraint AnimGraphNode_Constraint_1{}; // 0x1A68
        FAnimNode_Constraint AnimGraphNode_Constraint{}; // 0x1B70
        uint8 padding_3[0x8]{}; // 0x1C78
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_8{}; // 0x1C80
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_7{}; // 0x1ED0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_6{}; // 0x2120
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_5{}; // 0x2370
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_4{}; // 0x25C0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_3{}; // 0x2810
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_2{}; // 0x2A60
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_1{}; // 0x2CB0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics{}; // 0x2F00
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_mant{}; // 0x3150
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_accessory{}; // 0x3168
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_front_mant{}; // 0x3180
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_bag{}; // 0x3198
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_PC01_hair{}; // 0x31B0
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_clothes{}; // 0x31C8
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_hair{}; // 0x31E0
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_accessory{}; // 0x31F8
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_hand_accessory{}; // 0x3210
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_hand_accessory_2{}; // 0x3228
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_wear{}; // 0x3240

        // Functions.
        void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F_B08.ABP_PC01_F_B08_C:AnimGraph", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x10)
        }
        void ExecuteUbergraph_ABP_PC01_F_B08(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F_B08.ABP_PC01_F_B08_C:ExecuteUbergraph_ABP_PC01_F_B08", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
