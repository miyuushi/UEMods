#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3 (unaligned: 0x3, alignment: 0x1)
    struct RC_UE4SS_SDK_API FCharacterGreetFlag
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3;
        }

        FCharacterGreetFlag& operator=(const FCharacterGreetFlag& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bMorning{}; // 0x0
        bool bMidday{}; // 0x1
        bool bNight{}; // 0x2

        // Functions.
    };


}
