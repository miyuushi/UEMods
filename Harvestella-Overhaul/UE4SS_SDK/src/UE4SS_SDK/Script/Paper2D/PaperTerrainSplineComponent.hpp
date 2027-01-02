#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SplineComponent.hpp>

namespace WSDK
{
    // Super Size: 0x550
    // Size: 0x560 (unaligned: 0x560, alignment: 0x10)
    class RC_UE4SS_SDK_API UPaperTerrainSplineComponent : public WSDK::USplineComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x550

        // Functions.
    };


}
