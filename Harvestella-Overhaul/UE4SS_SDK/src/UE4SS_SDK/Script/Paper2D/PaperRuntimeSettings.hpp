#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UPaperRuntimeSettings : public WSDK::UObject
    {
    public:
        // Properties.
        bool bEnableSpriteAtlasGroups{}; // 0x28
        bool bEnableTerrainSplineEditing{}; // 0x29
        bool bResizeSpriteDataToMatchTextures{}; // 0x2A
        uint8 padding_1[0x5]{}; // 0x2B

        // Functions.
    };


}
