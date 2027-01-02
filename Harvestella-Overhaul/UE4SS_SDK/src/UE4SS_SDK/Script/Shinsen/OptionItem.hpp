#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Shinsen/EOptionItemType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FOptionItem : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FOptionItem& operator=(const FOptionItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EOptionItemType Type{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        FString TitleTextID{}; // 0x10
        FIntPoint ValueRange{}; // 0x20
        bool bIsBool{}; // 0x28
        bool bIsLoop{}; // 0x29
        bool bTitleOnly{}; // 0x2A
        bool bUseSlider{}; // 0x2B
        uint8 padding_2[0x4]{}; // 0x2C
        TArray<FString> ValueTextIDs{}; // 0x30
        FString ValueTextID{}; // 0x40
        FString GuideTextID{}; // 0x50
        bool bHideInMainGame{}; // 0x60
        uint8 padding_3[0x7]{}; // 0x61

        // Functions.
    };


}
