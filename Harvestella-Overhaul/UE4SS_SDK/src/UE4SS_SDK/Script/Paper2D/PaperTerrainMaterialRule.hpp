#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UPaperSprite;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPaperTerrainMaterialRule
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FPaperTerrainMaterialRule& operator=(const FPaperTerrainMaterialRule& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UPaperSprite* StartCap{}; // 0x0
        TArray<UPaperSprite*> Body{}; // 0x8
        UPaperSprite* EndCap{}; // 0x18
        float MinimumAngle{}; // 0x20
        float MaximumAngle{}; // 0x24
        bool bEnableCollision{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float CollisionOffset{}; // 0x2C
        int32 DrawOrder{}; // 0x30
        uint8 padding_2[0x4]{}; // 0x34

        // Functions.
    };


}
