#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSQEXSEADAutoSeComponentAssetTableNonSurface
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x150;
        }

        FSQEXSEADAutoSeComponentAssetTableNonSurface& operator=(const FSQEXSEADAutoSeComponentAssetTableNonSurface& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSoftObjectPath SoundAssetPaths[14]{}; // 0x0

        // Functions.
    };


}
