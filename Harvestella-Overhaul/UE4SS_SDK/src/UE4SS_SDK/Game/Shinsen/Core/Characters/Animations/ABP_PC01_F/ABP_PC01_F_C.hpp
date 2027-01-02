#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_LinkedAnimGraph.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Root.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterJobType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimInstance.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimInstanceBasePoseArg.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UShinsenAnimInstance_Job;

    // Super Size: 0x580
    // Size: 0x840 (unaligned: 0x840, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_PC01_F_C : public WSDK::UShinsenAnimInstance
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x580
        FAnimNode_Root AnimGraphNode_Root{}; // 0x588
        FAnimNode_LinkedAnimGraph AnimGraphNode_LinkedAnimGraph_1{}; // 0x5B8
        FAnimNode_LinkedAnimGraph AnimGraphNode_LinkedAnimGraph{}; // 0x658
        FShinsenAnimInstanceBasePoseArg __CustomProperty_Arg_67FD42BC4A78A586F2FE7282BEE95967{}; // 0x6F8
        ECharacterJobType JobType{}; // 0x828
        uint8 padding_1[0x7]{}; // 0x829
        TArray<TSubclassOf<UShinsenAnimInstance_Job>> AnimBpJob{}; // 0x830

        // Functions.
        void AnimGraph(FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F.ABP_PC01_F_C:AnimGraph", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x0)
        }
        void BlueprintUpdateAnimation(float DeltaTimeX)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F.ABP_PC01_F_C:BlueprintUpdateAnimation", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTimeX, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_ABP_PC01_F(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Animations/ABP_PC01_F.ABP_PC01_F_C:ExecuteUbergraph_ABP_PC01_F", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
