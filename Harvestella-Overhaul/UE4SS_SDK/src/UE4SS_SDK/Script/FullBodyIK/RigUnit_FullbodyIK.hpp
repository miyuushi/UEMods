#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBaseMutable.hpp>
#include <UE4SS_SDK/Script/FullBodyIK/FBIKConstraintOption.hpp>
#include <UE4SS_SDK/Script/FullBodyIK/FBIKDebugOption.hpp>
#include <UE4SS_SDK/Script/FullBodyIK/FBIKEndEffector.hpp>
#include <UE4SS_SDK/Script/FullBodyIK/MotionProcessInput.hpp>
#include <UE4SS_SDK/Script/FullBodyIK/RigUnit_FullbodyIK_WorkData.hpp>
#include <UE4SS_SDK/Script/FullBodyIK/SolverInput.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_FullbodyIK : public WSDK::FRigUnit_HighlevelBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2B0;
        }

        FRigUnit_FullbodyIK& operator=(const FRigUnit_FullbodyIK& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKey Root{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x74
        TArray<FFBIKEndEffector> Effectors{}; // 0x78
        TArray<FFBIKConstraintOption> Constraints{}; // 0x88
        FSolverInput SolverProperty{}; // 0x98
        FMotionProcessInput MotionProperty{}; // 0xBC
        bool bPropagateToChildren{}; // 0xBE
        uint8 padding_2[0x1]{}; // 0xBF
        FFBIKDebugOption DebugOption{}; // 0xC0
        FRigUnit_FullbodyIK_WorkData WorkData{}; // 0x110
        uint8 padding_3[0x8]{}; // 0x2A8

        // Functions.
    };


}
