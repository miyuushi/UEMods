#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdAreaWarpWorld
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FMdAreaWarpWorld& operator=(const FMdAreaWarpWorld& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString Region{}; // 0x10
        FString MapID{}; // 0x20
        FString PlayerStartTag{}; // 0x30
        FString EnableFlag{}; // 0x40
        FString SelectTxt{}; // 0x50
        FString ConfirmTxt{}; // 0x60
        FString ButtonTxt{}; // 0x70
        FString PathSE{}; // 0x80

        // Functions.
    };


}
