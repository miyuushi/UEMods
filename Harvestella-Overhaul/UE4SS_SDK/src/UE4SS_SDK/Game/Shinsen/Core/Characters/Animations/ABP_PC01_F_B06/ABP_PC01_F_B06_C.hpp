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
    // Size: 0x21E0 (unaligned: 0x21D8, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_PC01_F_B06_C : public WSDK::UShinsenAnimInstance_Job
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F0
        uint8 padding_1[0x8]{}; // 0x2F8
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_7{}; // 0x300
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_6{}; // 0x550
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_5{}; // 0x7A0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_4{}; // 0x9F0
        FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace{}; // 0xC40
        FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace{}; // 0xC60
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_3{}; // 0xC80
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_2{}; // 0xED0
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_1{}; // 0x1120
        FAnimNode_Constraint AnimGraphNode_Constraint_4{}; // 0x1370
        FAnimNode_Constraint AnimGraphNode_Constraint_3{}; // 0x1478
        FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose{}; // 0x1580
        uint8 padding_2[0x8]{}; // 0x1698
        FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics{}; // 0x16A0
        FAnimNode_Constraint AnimGraphNode_Constraint_2{}; // 0x18F0
        FAnimNode_Constraint AnimGraphNode_Constraint_1{}; // 0x19F8
        FAnimNode_Constraint AnimGraphNode_Constraint{}; // 0x1B00
        FAnimNode_ModifyBone AnimGraphNode_ModifyBone_4{}; // 0x1C08
        FAnimNode_ModifyBone AnimGraphNode_ModifyBone_3{}; // 0x1D10
        FAnimNode_ModifyBone AnimGraphNode_ModifyBone_2{}; // 0x1E18
        FAnimNode_Root AnimGraphNode_Root{}; // 0x1F20
        FAnimNode_ModifyBone AnimGraphNode_ModifyBone_1{}; // 0x1F50
        FAnimNode_ModifyBone AnimGraphNode_ModifyBone{}; // 0x2058
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_mant{}; // 0x2160
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_accessory{}; // 0x2178
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_bag{}; // 0x2190
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_hair{}; // 0x21A8
        FKawaiiPhysicsSettings KawaiiPhysicsSettings_front_mant{}; // 0x21C0

        // Functions.
        void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F_B06.ABP_PC01_F_B06_C:AnimGraph", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x10)
        }
        void ExecuteUbergraph_ABP_PC01_F_B06(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F_B06.ABP_PC01_F_B06_C:ExecuteUbergraph_ABP_PC01_F_B06", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
