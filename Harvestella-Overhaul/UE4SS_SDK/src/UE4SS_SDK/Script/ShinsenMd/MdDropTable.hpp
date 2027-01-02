#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdDropTable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FMdDropTable& operator=(const FMdDropTable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString Group{}; // 0x10
        FString ItemId{}; // 0x20
        int32 DropRate{}; // 0x30
        int32 DropMin{}; // 0x34
        int32 DropMax{}; // 0x38
        int32 RareFlag{}; // 0x3C
        FString DropFlag{}; // 0x40

        // Functions.
    };


}
