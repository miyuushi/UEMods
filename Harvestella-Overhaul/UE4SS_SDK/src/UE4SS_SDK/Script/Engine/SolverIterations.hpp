#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSolverIterations
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FSolverIterations& operator=(const FSolverIterations& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float FixedTimeStep{}; // 0x0
        int32 SolverIterations{}; // 0x4
        int32 JointIterations{}; // 0x8
        int32 CollisionIterations{}; // 0xC
        int32 SolverPushOutIterations{}; // 0x10
        int32 JointPushOutIterations{}; // 0x14
        int32 CollisionPushOutIterations{}; // 0x18

        // Functions.
    };


}
