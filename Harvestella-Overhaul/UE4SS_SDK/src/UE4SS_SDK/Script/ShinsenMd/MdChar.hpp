#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdChar
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x100;
        }

        FMdChar& operator=(const FMdChar& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString Category{}; // 0x10
        bool bCanPlayerControl{}; // 0x20
        bool bSave{}; // 0x21
        bool WeaponVisible{}; // 0x22
        uint8 padding_1[0x1]{}; // 0x23
        int32 AlphaType{}; // 0x24
        bool bPictureBook{}; // 0x28
        uint8 padding_2[0x3]{}; // 0x29
        int32 PictureBookType{}; // 0x2C
        int32 SortID{}; // 0x30
        uint8 padding_3[0x4]{}; // 0x34
        FString PathPictureBook{}; // 0x38
        FString PathPictureBookIcon{}; // 0x48
        FString PathBP{}; // 0x58
        float WalkSpeed{}; // 0x68
        float RunSpeed{}; // 0x6C
        FString PathBS{}; // 0x70
        float LookTime{}; // 0x80
        float BsChangeTime{}; // 0x84
        float TurnSpeed{}; // 0x88
        int32 ResistZan{}; // 0x8C
        int32 ResistGeki{}; // 0x90
        int32 ResistSai{}; // 0x94
        int32 ResistHa{}; // 0x98
        int32 ResistHi{}; // 0x9C
        int32 ResistFuu{}; // 0xA0
        int32 ResistSui{}; // 0xA4
        int32 ResistChi{}; // 0xA8
        int32 ResistHyou{}; // 0xAC
        int32 ResistRai{}; // 0xB0
        int32 ResistTetsu{}; // 0xB4
        int32 ResistDoku{}; // 0xB8
        int32 EffectResistDotPoison{}; // 0xBC
        int32 EffectResistDotPhysics{}; // 0xC0
        int32 EffectResistDotMagic{}; // 0xC4
        int32 EffectResistStun{}; // 0xC8
        int32 EffectResistSlow{}; // 0xCC
        int32 EffectResistBind{}; // 0xD0
        int32 EffectResistCharm{}; // 0xD4
        int32 EffectResistFear{}; // 0xD8
        uint8 padding_4[0x4]{}; // 0xDC
        FString PathQuestResult{}; // 0xE0
        float QuestResultScale{}; // 0xF0
        float QuestResultPivotX{}; // 0xF4
        float QuestResultPivotY{}; // 0xF8
        uint8 padding_5[0x4]{}; // 0xFC

        // Functions.
    };


}
