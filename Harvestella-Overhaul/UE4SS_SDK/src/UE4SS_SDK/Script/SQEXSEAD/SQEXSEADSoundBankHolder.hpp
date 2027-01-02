#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USQEXSEADSoundBank;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API USQEXSEADSoundBankHolder : public WSDK::UObject
    {
    public:
        // Properties.
        TArray<USQEXSEADSoundBank*> LiveBanks{}; // 0x28
        uint8 padding_1[0x8]{}; // 0x38

        // Functions.
    };


}
