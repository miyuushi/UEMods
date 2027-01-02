#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/Item.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCropGrowthData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FCropGrowthData& operator=(const FCropGrowthData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString FarmID{}; // 0x0
        FString LinkID{}; // 0x10
        bool bWater{}; // 0x20
        bool bDry{}; // 0x21
        uint8 Hp{}; // 0x22
        uint8 GrowStep{}; // 0x23
        int32 Grow{}; // 0x24
        FString GrowCropID{}; // 0x28
        TArray<FItem> GrowItems{}; // 0x38
        int32 RepeatNum{}; // 0x48
        float MeshRot{}; // 0x4C

        // Functions.
    };


}
