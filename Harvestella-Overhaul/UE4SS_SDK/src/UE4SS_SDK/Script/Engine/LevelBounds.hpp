#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UBoxComponent;

    // Super Size: 0x220
    // Size: 0x230 (unaligned: 0x230, alignment: 0x8)
    class RC_UE4SS_SDK_API ALevelBounds : public WSDK::AActor
    {
    public:
        // Properties.
        UBoxComponent* BoxComponent{}; // 0x220
        bool bAutoUpdateBounds{}; // 0x228
        uint8 padding_1[0x7]{}; // 0x229

        // Functions.
    };


}
