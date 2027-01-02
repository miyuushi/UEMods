#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/EQuestIDType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EQuestStepPhase.hpp>
#include <UE4SS_SDK/Script/Shinsen/QuestStepFinishWork.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FQuestWork
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FQuestWork& operator=(const FQuestWork& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EQuestIDType IDType{}; // 0x0
        EQuestStepPhase StepPhase{}; // 0x1
        uint8 DelayDays{}; // 0x2
        uint8 Step{}; // 0x3
        int32 SubStepBit{}; // 0x4
        int32 SubStepCompleteBit{}; // 0x8
        int32 GuideTime{}; // 0xC
        bool bPriority{}; // 0x10
        bool bCharaWaitStep{}; // 0x11
        uint8 padding_1[0x6]{}; // 0x12
        FString StepID{}; // 0x18
        TMap<FString, FQuestStepFinishWork> StepFinishWorkMap{}; // 0x28

        // Functions.
    };


}
