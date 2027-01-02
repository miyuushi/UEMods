#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmKind.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFarmFacility
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FFarmFacility& operator=(const FFarmFacility& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString ItemId{}; // 0x10
        EFarmKind FarmKind{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21
        TArray<FIntPoint> Grids{}; // 0x28
        float Dir{}; // 0x38
        int32 Hp{}; // 0x3C

        // Functions.
    };


}
