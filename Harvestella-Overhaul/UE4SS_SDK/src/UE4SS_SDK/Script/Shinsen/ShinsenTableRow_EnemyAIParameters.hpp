#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenTableRow_CharacterAIParameters.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenTableRow_PrioritySkillParameter.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenTableRow_RandomSkillParameter.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenTableRow_EnemyAIParameters : public WSDK::FShinsenTableRow_CharacterAIParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FShinsenTableRow_EnemyAIParameters& operator=(const FShinsenTableRow_EnemyAIParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString MapID{}; // 0x30
        TArray<FShinsenTableRow_PrioritySkillParameter> PrioritySkills{}; // 0x40
        TArray<FShinsenTableRow_RandomSkillParameter> RandomSkills{}; // 0x50

        // Functions.
    };


}
