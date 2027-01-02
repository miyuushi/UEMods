#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdCharJobBoardPanel
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FMdCharJobBoardPanel& operator=(const FMdCharJobBoardPanel& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString CharJobID{}; // 0x10
        int32 JobRank{}; // 0x20
        int32 Type{}; // 0x24
        int32 SkillType{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C
        FString CharStatusEffectID{}; // 0x30
        int32 NeedsJobPoint{}; // 0x40
        uint8 padding_2[0x4]{}; // 0x44
        FString NeedsCharJobBoardPanelID1{}; // 0x48
        FString NeedsCharJobBoardPanelID2{}; // 0x58
        FString MustCharJobBoardPanelID{}; // 0x68
        int32 IconType{}; // 0x78
        uint8 padding_3[0x4]{}; // 0x7C
        FString PathIcon{}; // 0x80

        // Functions.
    };


}
