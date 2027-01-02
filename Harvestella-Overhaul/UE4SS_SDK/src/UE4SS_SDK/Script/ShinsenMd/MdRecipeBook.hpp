#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdRecipeBook
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FMdRecipeBook& operator=(const FMdRecipeBook& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString RecipeID1{}; // 0x10
        FString RecipeID2{}; // 0x20
        FString RecipeID3{}; // 0x30
        FString RecipeID4{}; // 0x40
        FString RecipeID5{}; // 0x50

        // Functions.
    };


}
