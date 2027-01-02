#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdRecipe
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE8;
        }

        FMdRecipe& operator=(const FMdRecipe& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString Category{}; // 0x10
        FString ResultID{}; // 0x20
        FString Ingredient1ID{}; // 0x30
        int32 Ingredient1Num{}; // 0x40
        int32 Ingredient1HQ{}; // 0x44
        FString Ingredient2ID{}; // 0x48
        int32 Ingredient2Num{}; // 0x58
        int32 Ingredient2HQ{}; // 0x5C
        FString Ingredient3ID{}; // 0x60
        int32 Ingredient3Num{}; // 0x70
        int32 Ingredient3HQ{}; // 0x74
        FString Ingredient4ID{}; // 0x78
        int32 Ingredient4Num{}; // 0x88
        int32 Ingredient4HQ{}; // 0x8C
        FString Ingredient5ID{}; // 0x90
        int32 Ingredient5Num{}; // 0xA0
        int32 Ingredient5HQ{}; // 0xA4
        int32 Stamina{}; // 0xA8
        int32 Time{}; // 0xAC
        int32 Days{}; // 0xB0
        int32 Price{}; // 0xB4
        FString RequiredRecipe{}; // 0xB8
        FString RequiredFlag{}; // 0xC8
        FString RegionID{}; // 0xD8

        // Functions.
    };


}
