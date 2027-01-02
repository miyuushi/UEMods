#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x4A8 (unaligned: 0x4A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneComposurePostMoveSettingsSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FMovieSceneFloatChannel Pivot[2]{}; // 0xE8
        FMovieSceneFloatChannel Translation[2]{}; // 0x228
        FMovieSceneFloatChannel RotationAngle{}; // 0x368
        FMovieSceneFloatChannel Scale{}; // 0x408

        // Functions.
    };


}
