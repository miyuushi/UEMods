#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Matrix.hpp>

namespace WSDK
{
    class UPaperSprite;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x10)
    struct RC_UE4SS_SDK_API FSpriteInstanceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FSpriteInstanceData& operator=(const FSpriteInstanceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMatrix Transform{}; // 0x0
        UPaperSprite* SourceSprite{}; // 0x40
        FColor VertexColor{}; // 0x48
        int32 MaterialIndex{}; // 0x4C

        // Functions.
    };


}
