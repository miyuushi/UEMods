#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADSoundBaseParameters.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSQEXSEAD2DSoundParameters : public WSDK::FSQEXSEADSoundBaseParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FSQEXSEAD2DSoundParameters& operator=(const FSQEXSEAD2DSoundParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float LRPan{}; // 0x38

        // Functions.
    };


}
