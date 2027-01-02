#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdTutorialBook
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FMdTutorialBook& operator=(const FMdTutorialBook& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString BookID{}; // 0x10
        FString CompleteFlag{}; // 0x20
        FString TxtTitle{}; // 0x30
        FString TxtGuide{}; // 0x40
        FString PicturePath{}; // 0x50
        FString PicturePathEN{}; // 0x60

        // Functions.
    };


}
