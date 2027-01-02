#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneActorReferenceData.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADBankSoundEntry.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USQEXSEADSoundAttenuation;
    class USQEXSEADSoundBank;

    // Super Size: 0xE8
    // Size: 0x360 (unaligned: 0x360, alignment: 0x8)
    class RC_UE4SS_SDK_API USQEXSEADAudioSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FSQEXSEADBankSoundEntry SoundEntry{}; // 0xE8
        float FadeOutTime{}; // 0x140
        FFrameNumber StartFrameOffset{}; // 0x144
        FMovieSceneFloatChannel SoundVolume{}; // 0x148
        FMovieSceneFloatChannel PitchMultiplier{}; // 0x1E8
        FMovieSceneActorReferenceData AttachActorData{}; // 0x288
        bool bOverrideAttenuation{}; // 0x338
        uint8 padding_1[0x7]{}; // 0x339
        USQEXSEADSoundAttenuation* AttenuationSettings{}; // 0x340
        bool bAttach{}; // 0x348
        uint8 padding_2[0x3]{}; // 0x349
        FName DefaultSectionAttachComponentName{}; // 0x34C
        FName DefaultSectionAttachSocketName{}; // 0x354
        uint8 padding_3[0x4]{}; // 0x35C

        // Functions.
        void SetStartOffset(FFrameNumber InStartOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEADSequencerTracks.SQEXSEADAudioSection:SetStartOffset", 4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InStartOffset.Value, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSoundName(FName SoundName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEADSequencerTracks.SQEXSEADAudioSection:SetSoundName", 8)
            UE_COPY_PROPERTY_CUSTOM(SoundName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSoundIndex(int32 SoundIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEADSequencerTracks.SQEXSEADAudioSection:SetSoundIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(SoundIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSoundBank(USQEXSEADSoundBank* InSound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEADSequencerTracks.SQEXSEADAudioSection:SetSoundBank", 8)
            UE_COPY_PROPERTY_CUSTOM(InSound, USQEXSEADSoundBank*, 0x0)
            UE_CALL_FUNCTION()
        }
        FFrameNumber GetStartOffset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEADSequencerTracks.SQEXSEADAudioSection:GetStartOffset", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFrameNumber, 0x0)
        }
        FName GetSoundName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEADSequencerTracks.SQEXSEADAudioSection:GetSoundName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        int32 GetSoundIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEADSequencerTracks.SQEXSEADAudioSection:GetSoundIndex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        USQEXSEADSoundBank* GetSoundBank()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEADSequencerTracks.SQEXSEADAudioSection:GetSoundBank", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USQEXSEADSoundBank*, 0x0)
        }
    };


}
