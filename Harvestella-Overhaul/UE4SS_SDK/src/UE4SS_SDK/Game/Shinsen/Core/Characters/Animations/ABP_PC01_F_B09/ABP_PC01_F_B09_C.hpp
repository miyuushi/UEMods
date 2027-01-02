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
    // Size: 0x22D0 (unaligned: 0x22C8, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_PC01_F_B09_C : public WSDK::UShinsenAnimInstance_Job
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F0
        FAnimNode_Root AnimGraphNode_Root{}; // 0x2F8
        FAnimNode_ModifyBone AnimGraphNode_ModifyBone{}; // 0x328
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_10{}; // 0x430
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_9{}; // 0x680
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_8{}; // 0x8D0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_7{}; // 0xB20
        FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace{}; // 0xD70
        FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace{}; // 0xD90
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_6{}; // 0xDB0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_5{}; // 0x1000
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_4{}; // 0x1250
        FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose{}; // 0x14A0
        uint8 padding_1[0x8]{}; // 0x15B8
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_3{}; // 0x15C0
        FAnimNode_Constraint AnimGraphNode_Constraint_2{}; // 0x1810
        FAnimNode_Constraint AnimGraphNode_Constraint_1{}; // 0x1918
        FAnimNode_Constraint AnimGraphNode_Constraint{}; // 0x1A20
        uint8 padding_2[0x8]{}; // 0x1B28
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_2{}; // 0x1B30
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_1{}; // 0x1D80
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics{}; // 0x1FD0
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_mant{}; // 0x2220
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_accessory{}; // 0x2238
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_bag{}; // 0x2250
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_hair{}; // 0x2268
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_front_mant{}; // 0x2280
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_hood{}; // 0x2298
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_sode{}; // 0x22B0

        // Functions.
        void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F_B09.ABP_PC01_F_B09_C:AnimGraph", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x10)
        }
        void ExecuteUbergraph_ABP_PC01_F_B09(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F_B09.ABP_PC01_F_B09_C:ExecuteUbergraph_ABP_PC01_F_B09", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
