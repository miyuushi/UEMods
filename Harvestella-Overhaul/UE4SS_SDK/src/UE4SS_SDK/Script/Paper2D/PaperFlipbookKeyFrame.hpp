#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UPaperSprite;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPaperFlipbookKeyFrame
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FPaperFlipbookKeyFrame& operator=(const FPaperFlipbookKeyFrame& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UPaperSprite* Sprite{}; // 0x0
        int32 FrameRun{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC

        // Functions.
    };


}
