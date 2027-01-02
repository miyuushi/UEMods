#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/ESQEXSEADLayoutType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class USQEXSEADLayoutSoundComponent;

    // Super Size: 0x220
    // Size: 0x230 (unaligned: 0x230, alignment: 0x8)
    class RC_UE4SS_SDK_API ASQEXSEADLayoutSound : public WSDK::AActor
    {
    public:
        // Properties.
        TEnumAsByte<ESQEXSEADLayoutType::Type> LayoutType{}; // 0x220
        uint8 padding_1[0x7]{}; // 0x221
        USQEXSEADLayoutSoundComponent* LayoutSoundComponent{}; // 0x228

        // Functions.
    };


}
