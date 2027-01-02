#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenDataAsset_CharacterVoiceInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenDataAsset_CharacterSwapVoiceInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FShinsenDataAsset_CharacterSwapVoiceInfo& operator=(const FShinsenDataAsset_CharacterSwapVoiceInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FShinsenDataAsset_CharacterVoiceInfo Info{}; // 0x0
        TArray<FString> WithMapID{}; // 0x38
        TArray<FString> WithoutMapID{}; // 0x48
        TArray<FName> TrueFlags{}; // 0x58
        TArray<FName> FalseFlags{}; // 0x68
        TArray<FName> QuestSteps{}; // 0x78
        TArray<FName> NotQuestSteps{}; // 0x88

        // Functions.
    };


}
