#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADAutoSeComponentArmInitParams.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADAutoSeComponentBodyInitParams.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADAutoSeComponentFootInitParams.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADAutoSeComponentSwingInitParams.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADAutoSeComponentWingInitParams.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSQEXSEADAutoSeComponentInitParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FSQEXSEADAutoSeComponentInitParams& operator=(const FSQEXSEADAutoSeComponentInitParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FSQEXSEADAutoSeComponentFootInitParams> Feet{}; // 0x0
        TArray<FSQEXSEADAutoSeComponentArmInitParams> Arms{}; // 0x10
        TArray<FSQEXSEADAutoSeComponentWingInitParams> Wings{}; // 0x20
        TArray<FSQEXSEADAutoSeComponentSwingInitParams> Swings{}; // 0x30
        FSQEXSEADAutoSeComponentBodyInitParams Body{}; // 0x40
        float AutoCalcHeelRatio{}; // 0x60
        uint8 padding_1[0x4]{}; // 0x64

        // Functions.
    };


}
