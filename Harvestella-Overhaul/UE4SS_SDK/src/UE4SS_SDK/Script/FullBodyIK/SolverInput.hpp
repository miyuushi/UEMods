#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSolverInput
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FSolverInput& operator=(const FSolverInput& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float LinearMotionStrength{}; // 0x0
        float MinLinearMotionStrength{}; // 0x4
        float AngularMotionStrength{}; // 0x8
        float MinAngularMotionStrength{}; // 0xC
        float DefaultTargetClamp{}; // 0x10
        float Precision{}; // 0x14
        float Damping{}; // 0x18
        int32 MaxIterations{}; // 0x1C
        bool bUseJacobianTranspose{}; // 0x20
        uint8 padding_1[0x3]{}; // 0x21

        // Functions.
    };


}
