#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_LinkedAnimGraph.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Root.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimInstance.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimInstanceBasePoseArg.hpp>

namespace WSDK
{
    // Super Size: 0x580
    // Size: 0x790 (unaligned: 0x788, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_MON115F_C : public WSDK::UShinsenAnimInstance
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x580
        FAnimNode_Root AnimGraphNode_Root{}; // 0x588
        FAnimNode_LinkedAnimGraph AnimGraphNode_LinkedAnimGraph{}; // 0x5B8
        FShinsenAnimInstanceBasePoseArg __CustomProperty_Arg_3F1A2FB442956996BEC1E482EEA6FE59{}; // 0x658

        // Functions.
        void AnimGraph(FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_MON115F.ABP_MON115F_C:AnimGraph", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x0)
        }
        void BlueprintBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_MON115F.ABP_MON115F_C:BlueprintBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_ABP_MON115F(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_MON115F.ABP_MON115F_C:ExecuteUbergraph_ABP_MON115F", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
