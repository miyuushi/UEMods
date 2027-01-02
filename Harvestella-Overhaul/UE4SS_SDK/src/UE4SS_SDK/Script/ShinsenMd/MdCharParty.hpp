#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdCharParty
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FMdCharParty& operator=(const FMdCharParty& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString CharID{}; // 0x10
        FString JobID{}; // 0x20
        int32 X{}; // 0x30
        int32 Y{}; // 0x34
        FString Path{}; // 0x38
        FString PathChrSel{}; // 0x48

        // Functions.
    };


}
