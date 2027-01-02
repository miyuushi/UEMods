#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADCategoryEntry.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API USQEXSEADCategorySection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FSQEXSEADCategoryEntry Category{}; // 0xE8
        FMovieSceneFloatChannel CategoryVolume{}; // 0xF8
        FMovieSceneFloatChannel CategoryPitch{}; // 0x198

        // Functions.
        FName GetCategoryName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEADSequencerTracks.SQEXSEADCategorySection:GetCategoryName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetCategoryLayerName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEADSequencerTracks.SQEXSEADCategorySection:GetCategoryLayerName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
    };


}
