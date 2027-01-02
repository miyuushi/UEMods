#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneActorReferenceData.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/ESQEXSEADAutoSeMotionSoundType.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADAutoSeMotionSoundFilter.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class USQEXSEADAutoSeProcessorSettingsData;

    // Super Size: 0xE8
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x8)
    class RC_UE4SS_SDK_API USQEXSEADAutoSeSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FMovieSceneActorReferenceData AttachActorData{}; // 0xE8
        bool bOverrideMotionOnlyMode{}; // 0x198
        bool bEnableMotionOnlyMode{}; // 0x199
        bool bOverrideProcessorSettings{}; // 0x19A
        uint8 padding_1[0x5]{}; // 0x19B
        USQEXSEADAutoSeProcessorSettingsData* ProcessorSettings{}; // 0x1A0
        bool bOverrideAutoSeEnable{}; // 0x1A8
        bool bAutoSeEnable{}; // 0x1A9
        bool bOverrideMotionSoundFilter{}; // 0x1AA
        FSQEXSEADAutoSeMotionSoundFilter MotionSoundFilter{}; // 0x1AB
        bool bEnablePlayMotionSoundManually{}; // 0x1AE
        TEnumAsByte<ESQEXSEADAutoSeMotionSoundType::Type> MotionSoundType{}; // 0x1AF
        FName BoneOrSocketName{}; // 0x1B0
        float MotionSoundIntensity{}; // 0x1B8
        float PlaySoundVolume{}; // 0x1BC

        // Functions.
    };


}
