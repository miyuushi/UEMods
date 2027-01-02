#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequencePlaybackSettings.hpp>

namespace WSDK
{
    class UActorSequence;
    class UActorSequencePlayer;

    // Super Size: 0xB0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UActorSequenceComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FMovieSceneSequencePlaybackSettings PlaybackSettings{}; // 0xB0
        uint8 padding_1[0x4]{}; // 0xC4
        UActorSequence* Sequence{}; // 0xC8
        UActorSequencePlayer* SequencePlayer{}; // 0xD0

        // Functions.
    };


}
