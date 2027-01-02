#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDeviceProfileManager : public WSDK::UObject
    {
    public:
        // Properties.
        TArray<UObject*> Profiles{}; // 0x28
        uint8 padding_1[0x90]{}; // 0x38

        // Functions.
    };


}
