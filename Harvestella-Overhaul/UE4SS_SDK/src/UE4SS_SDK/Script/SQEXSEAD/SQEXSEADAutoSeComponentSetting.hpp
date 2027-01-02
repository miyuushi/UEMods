#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADAutoSeComponentInitParams.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API USQEXSEADAutoSeComponentSetting : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FSQEXSEADAutoSeComponentInitParams InitParams{}; // 0x30

        // Functions.
    };


}
