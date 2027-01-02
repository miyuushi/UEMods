#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNaviRootPointRow
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FNaviRootPointRow& operator=(const FNaviRootPointRow& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Map{}; // 0x0
        FVector Pos{}; // 0x8
        float R{}; // 0x14
        float Dir{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C
        TArray<FName> Connect{}; // 0x20

        // Functions.
    };


}
