#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USQEXSEADSoundComponent;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API USQEXSEADSoundComponentPool : public WSDK::UObject
    {
    public:
        // Properties.
        TArray<USQEXSEADSoundComponent*> Components{}; // 0x28
        TArray<USQEXSEADSoundComponent*> FreeComponents{}; // 0x38

        // Functions.
    };


}
