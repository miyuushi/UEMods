#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UAssetImportData;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API USQEXSEADAutoSeProcessorSettingsData : public WSDK::UObject
    {
    public:
        // Properties.
        UAssetImportData* AssetImportData{}; // 0x28
        uint8 padding_1[0x28]{}; // 0x30

        // Functions.
    };


}
