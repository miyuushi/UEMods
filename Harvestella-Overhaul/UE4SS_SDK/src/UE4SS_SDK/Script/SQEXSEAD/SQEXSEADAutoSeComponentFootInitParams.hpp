#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSQEXSEADAutoSeComponentFootInitParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FSQEXSEADAutoSeComponentFootInitParams& operator=(const FSQEXSEADAutoSeComponentFootInitParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName FemurName{}; // 0x0
        FName TibiaName{}; // 0x8
        FName FootName{}; // 0x10
        FName HeelName{}; // 0x18
        FName ToeName{}; // 0x20

        // Functions.
    };


}
