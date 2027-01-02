#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FSpriteDrawCallRecord
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FSpriteDrawCallRecord& operator=(const FSpriteDrawCallRecord& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Destination{}; // 0x0
        uint8 padding_1[0x4]{}; // 0xC
        UTexture* BaseTexture{}; // 0x10
        uint8 padding_2[0x30]{}; // 0x18
        FColor Color{}; // 0x48
        uint8 padding_3[0x84]{}; // 0x4C

        // Functions.
    };


}
