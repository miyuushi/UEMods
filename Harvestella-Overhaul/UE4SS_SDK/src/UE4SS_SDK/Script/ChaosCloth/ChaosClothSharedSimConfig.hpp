#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeCommon/ClothSharedConfigCommon.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UChaosClothSharedSimConfig : public WSDK::UClothSharedConfigCommon
    {
    public:
        // Properties.
        int32 IterationCount{}; // 0x28
        int32 SubdivisionCount{}; // 0x2C
        bool bUseLocalSpaceSimulation{}; // 0x30
        bool bUseXPBDConstraints{}; // 0x31
        uint8 padding_1[0x6]{}; // 0x32

        // Functions.
    };


}
