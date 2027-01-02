#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLensDataCategoryEditorColor
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FLensDataCategoryEditorColor& operator=(const FLensDataCategoryEditorColor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FColor Focus{}; // 0x0
        FColor Iris{}; // 0x4
        FColor Zoom{}; // 0x8
        FColor Distortion{}; // 0xC
        FColor ImageCenter{}; // 0x10
        FColor STMap{}; // 0x14
        FColor NodalOffset{}; // 0x18

        // Functions.
    };


}
