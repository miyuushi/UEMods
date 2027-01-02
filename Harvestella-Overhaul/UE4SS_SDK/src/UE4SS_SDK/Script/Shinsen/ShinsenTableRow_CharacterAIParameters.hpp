#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenTableRow_CharacterAIParameters : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FShinsenTableRow_CharacterAIParameters& operator=(const FShinsenTableRow_CharacterAIParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString CharacterID{}; // 0x8
        FString CharacterName{}; // 0x18
        int32 SkillIntervalMillisecond{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C

        // Functions.
    };


}
