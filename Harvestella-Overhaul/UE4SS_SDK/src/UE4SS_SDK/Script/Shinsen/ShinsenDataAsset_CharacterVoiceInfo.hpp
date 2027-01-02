#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenFieldMessageAndSoundData.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenDataAsset_CharacterVoiceInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FShinsenDataAsset_CharacterVoiceInfo& operator=(const FShinsenDataAsset_CharacterVoiceInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Description{}; // 0x0
        FShinsenFieldMessageAndSoundData MessageSoundData{}; // 0x10

        // Functions.
    };


}
