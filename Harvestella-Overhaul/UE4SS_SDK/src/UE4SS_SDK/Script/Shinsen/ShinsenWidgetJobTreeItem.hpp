#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterJobType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x2F8
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetJobTreeItem : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        ECharacterJobType JobType{}; // 0x2F8
        uint8 padding_1[0x7]{}; // 0x2F9
        FString JobTreeItemID{}; // 0x300
        int32 Rank{}; // 0x310
        uint8 padding_2[0x4]{}; // 0x314
        FMulticastScriptDelegate OnOpenedItem{}; // 0x318

        // Functions.
    };


}
