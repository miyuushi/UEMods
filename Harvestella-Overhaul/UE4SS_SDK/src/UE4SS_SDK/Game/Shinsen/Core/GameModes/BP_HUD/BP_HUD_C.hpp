#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenHUD.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x5A0
    // Size: 0x5A8 (unaligned: 0x5A8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_HUD_C : public WSDK::AShinsenHUD
    {
    public:
        // Properties.
        USceneComponent* DefaultSceneRoot{}; // 0x5A0

        // Functions.
    };


}
