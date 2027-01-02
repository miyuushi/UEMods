#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapIconType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x10)
    struct RC_UE4SS_SDK_API FMiniMapIconInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FMiniMapIconInfo& operator=(const FMiniMapIconInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTransform Transform{}; // 0x0
        EMapIconType Type{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31
        TArray<FName> QuestIDs{}; // 0x38
        uint8 padding_2[0x8]{}; // 0x48

        // Functions.
    };


}
