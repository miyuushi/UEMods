#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FJobSaveWork
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FJobSaveWork& operator=(const FJobSaveWork& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bEnabled{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        int32 JobPoint{}; // 0x4
        bool bSkillU{}; // 0x8
        bool bSkillL{}; // 0x9
        bool bSkillB{}; // 0xA
        bool bSkillR{}; // 0xB
        int32 EnhancementParameterNumAttack{}; // 0xC
        int32 EnhancementParameterNumSkillU{}; // 0x10
        int32 EnhancementParameterNumSkillL{}; // 0x14
        int32 EnhancementParameterNumSkillB{}; // 0x18
        int32 EnhancementParameterNumSkillR{}; // 0x1C
        int32 EnhancementComboNumAttack{}; // 0x20
        bool bDodge{}; // 0x24
        uint8 padding_2[0x3]{}; // 0x25
        TArray<FString> JobBoardPanelIds{}; // 0x28

        // Functions.
    };


}
