#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EUpdateRateShiftBucket.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimUpdateRateParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FAnimUpdateRateParameters& operator=(const FAnimUpdateRateParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x1]{}; // 0x0
        EUpdateRateShiftBucket ShiftBucket{}; // 0x1
        uint8 bInterpolateSkippedFrames : 1{}; // 0x2 (0x1)
        uint8 bShouldUseLodMap : 1{}; // 0x2 (0x2)
        uint8 bShouldUseMinLod : 1{}; // 0x2 (0x4)
        uint8 bSkipUpdate : 1{}; // 0x2 (0x8)
        uint8 bSkipEvaluation : 1{}; // 0x2 (0x10)
        uint8 padding_2 : 1{}; // 0x2 (0x20)
        uint8 padding_3 : 1{}; // 0x2 (0x40)
        uint8 padding_4 : 1{}; // 0x2 (0x80)
        uint8 padding_5[0x1]{}; // 0x3
        int32 UpdateRate{}; // 0x4
        int32 EvaluationRate{}; // 0x8
        float TickedPoseOffestTime{}; // 0xC
        float AdditionalTime{}; // 0x10
        uint8 padding_6[0x4]{}; // 0x14
        int32 BaseNonRenderedUpdateRate{}; // 0x18
        int32 MaxEvalRateForInterpolation{}; // 0x1C
        TArray<float> BaseVisibleDistanceFactorThesholds{}; // 0x20
        TMap<int32, int32> LODToFrameSkipMap{}; // 0x30
        int32 SkippedUpdateFrames{}; // 0x80
        int32 SkippedEvalFrames{}; // 0x84

        // Functions.
    };


}
