#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TextureLODSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x38
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDeviceProfile : public WSDK::UTextureLODSettings
    {
    public:
        // Properties.
        FString DeviceType{}; // 0x38
        FString BaseProfileName{}; // 0x48
        UObject* Parent{}; // 0x58
        uint8 padding_1[0x28]{}; // 0x60
        TArray<FString> CVars{}; // 0x88
        uint8 padding_2[0x10]{}; // 0x98

        // Functions.
    };


}
