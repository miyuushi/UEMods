#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/EMovieSceneBlendType.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieScenePropertySectionTemplate.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x400 (unaligned: 0x400, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneComposurePostMoveSettingsSectionTemplate : public WSDK::FMovieScenePropertySectionTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x400;
        }

        FMovieSceneComposurePostMoveSettingsSectionTemplate& operator=(const FMovieSceneComposurePostMoveSettingsSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneFloatChannel Pivot[2]{}; // 0x38
        FMovieSceneFloatChannel Translation[2]{}; // 0x178
        FMovieSceneFloatChannel RotationAngle{}; // 0x2B8
        FMovieSceneFloatChannel Scale{}; // 0x358
        EMovieSceneBlendType BlendType{}; // 0x3F8
        uint8 padding_1[0x7]{}; // 0x3F9

        // Functions.
    };


}
