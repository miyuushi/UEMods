#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/SQEXSEADMusic/ESQEXSEADMusicStoreAction.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSQEXSEADMusicLayerInfo : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FSQEXSEADMusicLayerInfo& operator=(const FSQEXSEADMusicLayerInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName LayerName{}; // 0x8
        int32 Priority{}; // 0x10
        uint8 bDefaultCrossFade : 1{}; // 0x14 (0x1)
        uint8 padding_1 : 1{}; // 0x14 (0x2)
        uint8 padding_2 : 1{}; // 0x14 (0x4)
        uint8 padding_3 : 1{}; // 0x14 (0x8)
        uint8 padding_4 : 1{}; // 0x14 (0x10)
        uint8 padding_5 : 1{}; // 0x14 (0x20)
        uint8 padding_6 : 1{}; // 0x14 (0x40)
        uint8 padding_7 : 1{}; // 0x14 (0x80)
        uint8 padding_8[0x3]{}; // 0x15
        float DefaultFadeInTime{}; // 0x18
        float DefaultFadeOutTime{}; // 0x1C
        float DefaultCrossFadeTime{}; // 0x20
        float DefaultResumeFadeInTime{}; // 0x24
        ESQEXSEADMusicStoreAction StoreAction{}; // 0x28
        uint8 padding_9[0x7]{}; // 0x29

        // Functions.
    };


}
