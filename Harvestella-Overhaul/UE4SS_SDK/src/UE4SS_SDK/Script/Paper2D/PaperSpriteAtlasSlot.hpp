#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Paper2D/PaperSprite.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UPaperSprite;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPaperSpriteAtlasSlot
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FPaperSpriteAtlasSlot& operator=(const FPaperSpriteAtlasSlot& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UPaperSprite> SpriteRef{}; // 0x0
        int32 AtlasIndex{}; // 0x28
        int32 X{}; // 0x2C
        int32 Y{}; // 0x30
        int32 Width{}; // 0x34
        int32 Height{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
