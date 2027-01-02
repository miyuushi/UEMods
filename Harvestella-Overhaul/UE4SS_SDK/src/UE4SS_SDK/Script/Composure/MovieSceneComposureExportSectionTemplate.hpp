#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/MovieSceneComposureExportPass.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplate.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneComposureExportSectionTemplate : public WSDK::FMovieSceneEvalTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FMovieSceneComposureExportSectionTemplate& operator=(const FMovieSceneComposureExportSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneComposureExportPass Pass{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
