#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_BlendListByBool.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_BlendSpacePlayer.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_LayeredBoneBlend.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_LookAt.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_ModifyBone.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_PoseSnapshot.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_Slot.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_StateResult.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_TwoWayBlend.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_ConvertComponentToLocalSpace.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_ConvertLocalToComponentSpace.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Inertialization.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Root.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_SaveCachedPose.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_SequencePlayer.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_StateMachine.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_TransitionResult.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_UseCachedPose.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimInstance_BasePose.hpp>

namespace WSDK
{
    // Super Size: 0x5C0
    // Size: 0x2400 (unaligned: 0x2400, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_BasePose_C : public WSDK::UShinsenAnimInstance_BasePose
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x5C0
        FAnimNode_Root AnimGraphNode_Root{}; // 0x5C8
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_17{}; // 0x5F8
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_16{}; // 0x620
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_15{}; // 0x648
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_14{}; // 0x670
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_13{}; // 0x698
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_12{}; // 0x6C0
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_11{}; // 0x6E8
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_10{}; // 0x710
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_9{}; // 0x738
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_8{}; // 0x760
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_7{}; // 0x788
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_6{}; // 0x7B0
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_5{}; // 0x7D8
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_4{}; // 0x800
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_3{}; // 0x828
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2{}; // 0x850
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_1{}; // 0x878
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult{}; // 0x8A0
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_5{}; // 0x8C8
        FAnimNode_StateResult AnimGraphNode_StateResult_7{}; // 0x948
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_4{}; // 0x978
        FAnimNode_StateResult AnimGraphNode_StateResult_6{}; // 0x9F8
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3{}; // 0xA28
        FAnimNode_StateResult AnimGraphNode_StateResult_5{}; // 0xAA8
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2{}; // 0xAD8
        FAnimNode_StateResult AnimGraphNode_StateResult_4{}; // 0xB58
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1{}; // 0xB88
        FAnimNode_StateResult AnimGraphNode_StateResult_3{}; // 0xC08
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer{}; // 0xC38
        FAnimNode_StateResult AnimGraphNode_StateResult_2{}; // 0xCB8
        FAnimNode_BlendSpacePlayer AnimGraphNode_BlendSpacePlayer_5{}; // 0xCE8
        FAnimNode_StateResult AnimGraphNode_StateResult_1{}; // 0xDD0
        FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool_3{}; // 0xE00
        FAnimNode_PoseSnapshot AnimGraphNode_PoseSnapshot{}; // 0xEA0
        FAnimNode_BlendSpacePlayer AnimGraphNode_BlendSpacePlayer_4{}; // 0xF30
        FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool_2{}; // 0x1018
        FAnimNode_BlendSpacePlayer AnimGraphNode_BlendSpacePlayer_3{}; // 0x10B8
        FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool_1{}; // 0x11A0
        FAnimNode_BlendSpacePlayer AnimGraphNode_BlendSpacePlayer_2{}; // 0x1240
        FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool{}; // 0x1328
        FAnimNode_TwoWayBlend AnimGraphNode_TwoWayBlend{}; // 0x13C8
        FAnimNode_BlendSpacePlayer AnimGraphNode_BlendSpacePlayer_1{}; // 0x1490
        FAnimNode_BlendSpacePlayer AnimGraphNode_BlendSpacePlayer{}; // 0x1578
        FAnimNode_StateResult AnimGraphNode_StateResult{}; // 0x1660
        FAnimNode_StateMachine AnimGraphNode_StateMachine{}; // 0x1690
        FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_3{}; // 0x1740
        FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_2{}; // 0x1768
        FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend_1{}; // 0x1790
        FAnimNode_Slot AnimGraphNode_Slot_3{}; // 0x1850
        FAnimNode_Slot AnimGraphNode_Slot_2{}; // 0x1898
        FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose_1{}; // 0x18E0
        FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace{}; // 0x1A38
        FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace{}; // 0x1A58
        uint8 padding_1[0x8]{}; // 0x1A78
        FAnimNode_LookAt AnimGraphNode_LookAt_2{}; // 0x1A80
        FAnimNode_ModifyBone AnimGraphNode_ModifyBone{}; // 0x1C30
        FAnimNode_Inertialization AnimGraphNode_Inertialization{}; // 0x1D38
        FAnimNode_Slot AnimGraphNode_Slot_1{}; // 0x1DA8
        FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose{}; // 0x1DF0
        FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1{}; // 0x1F48
        FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose{}; // 0x1F70
        FAnimNode_Slot AnimGraphNode_Slot{}; // 0x1F98
        FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend{}; // 0x1FE0
        FAnimNode_LookAt AnimGraphNode_LookAt_1{}; // 0x20A0
        FAnimNode_LookAt AnimGraphNode_LookAt{}; // 0x2250

        // Functions.
        void AnimGraph(FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/ABP_BasePose.ABP_BasePose_C:AnimGraph", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x0)
        }
        void AnimNotify_EnteredWalkStop()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/ABP_BasePose.ABP_BasePose_C:AnimNotify_EnteredWalkStop", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_EnteredRunStop()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/ABP_BasePose.ABP_BasePose_C:AnimNotify_EnteredRunStop", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_LeftWalkStop()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/ABP_BasePose.ABP_BasePose_C:AnimNotify_LeftWalkStop", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_LeftRunStop()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/ABP_BasePose.ABP_BasePose_C:AnimNotify_LeftRunStop", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_EnteredIdle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/ABP_BasePose.ABP_BasePose_C:AnimNotify_EnteredIdle", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_EnteredJumpLand()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/ABP_BasePose.ABP_BasePose_C:AnimNotify_EnteredJumpLand", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_LeftJumpLand()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/ABP_BasePose.ABP_BasePose_C:AnimNotify_LeftJumpLand", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_EnteredJumpUp()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/ABP_BasePose.ABP_BasePose_C:AnimNotify_EnteredJumpUp", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_LeftJumpUp()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/ABP_BasePose.ABP_BasePose_C:AnimNotify_LeftJumpUp", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_EndTurn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/ABP_BasePose.ABP_BasePose_C:AnimNotify_EndTurn", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_EnteredTurn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/ABP_BasePose.ABP_BasePose_C:AnimNotify_EnteredTurn", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_StartEndTurn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/ABP_BasePose.ABP_BasePose_C:AnimNotify_StartEndTurn", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_EnteredDashStop()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/ABP_BasePose.ABP_BasePose_C:AnimNotify_EnteredDashStop", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_LeftDashStop()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/ABP_BasePose.ABP_BasePose_C:AnimNotify_LeftDashStop", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_ABP_BasePose(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/ABP_BasePose.ABP_BasePose_C:ExecuteUbergraph_ABP_BasePose", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
