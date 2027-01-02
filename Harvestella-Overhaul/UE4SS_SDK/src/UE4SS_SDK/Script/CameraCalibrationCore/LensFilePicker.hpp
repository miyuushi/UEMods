#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class ULensFile;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLensFilePicker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FLensFilePicker& operator=(const FLensFilePicker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bUseDefaultLensFile{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        ULensFile* LensFile{}; // 0x8

        // Functions.
    };


}
