#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/EQuestStepFinishType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FQuestStepFinishWork
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FQuestStepFinishWork& operator=(const FQuestStepFinishWork& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EQuestStepFinishType Type{}; // 0x0
        uint8 SubStep{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        int32 Days{}; // 0x4
        int32 EnemySum{}; // 0x8
        uint8 padding_2[0x4]{}; // 0xC
        FString QuestID{}; // 0x10
        TArray<FString> IDArray{}; // 0x20
        TArray<int32> NumArray{}; // 0x30

        // Functions.
    };


}
