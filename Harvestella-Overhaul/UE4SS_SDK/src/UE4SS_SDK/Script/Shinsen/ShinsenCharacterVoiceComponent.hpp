#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterBattleVoice.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterFieldVoice.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenFieldMessageAndSoundData.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UShinsenDataAsset_CharacterVoices;

    // Super Size: 0xB0
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenCharacterVoiceComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        UShinsenDataAsset_CharacterVoices* VoicesAsset{}; // 0xB0
        FString VoiceCharID{}; // 0xB8
        uint8 padding_1[0x48]{}; // 0xC8
        bool bCanPlayHPThresholdVoices{}; // 0x110
        uint8 padding_2[0x7]{}; // 0x111
        TMap<float, FShinsenFieldMessageAndSoundData> HPThresholdVoices{}; // 0x118
        FShinsenFieldMessageAndSoundData BossDynamicDeadVoice{}; // 0x168
        uint8 padding_3[0x40]{}; // 0x190

        // Functions.
        void StopHPThresholdVoices()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterVoiceComponent:StopHPThresholdVoices", 0)
            UE_CALL_FUNCTION()
        }
        void StopFieldVoice(ECharacterFieldVoice Type, float FadeTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterVoiceComponent:StopFieldVoice", 8)
            UE_COPY_PROPERTY_CUSTOM(Type, ECharacterFieldVoice, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeTime, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void StopBattleVoice(ECharacterBattleVoice Type, float FadeTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterVoiceComponent:StopBattleVoice", 8)
            UE_COPY_PROPERTY_CUSTOM(Type, ECharacterBattleVoice, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeTime, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetVoiceCharID(FString& CharID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterVoiceComponent:SetVoiceCharID", 16)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVoiceAsset(UShinsenDataAsset_CharacterVoices* Asset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterVoiceComponent:SetVoiceAsset", 8)
            UE_COPY_PROPERTY_CUSTOM(Asset, UShinsenDataAsset_CharacterVoices*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPreviousPlayedHPThreshold(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterVoiceComponent:SetPreviousPlayedHPThreshold", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayHPThresholdVoices()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterVoiceComponent:PlayHPThresholdVoices", 0)
            UE_CALL_FUNCTION()
        }
        void PlayFieldVoice(ECharacterFieldVoice Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterVoiceComponent:PlayFieldVoice", 1)
            UE_COPY_PROPERTY_CUSTOM(Type, ECharacterFieldVoice, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayBossDynamicDeadVoice()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterVoiceComponent:PlayBossDynamicDeadVoice", 0)
            UE_CALL_FUNCTION()
        }
        void PlayBattleVoice(ECharacterBattleVoice Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterVoiceComponent:PlayBattleVoice", 1)
            UE_COPY_PROPERTY_CUSTOM(Type, ECharacterBattleVoice, 0x0)
            UE_CALL_FUNCTION()
        }
        UShinsenDataAsset_CharacterVoices* GetVoiceAsset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterVoiceComponent:GetVoiceAsset", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenDataAsset_CharacterVoices*, 0x0)
        }
        void GetHPThresholdCrossedMessageSoundData(float HpRate, FShinsenFieldMessageAndSoundData& MessageSoundData, float& HpThreshold)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterVoiceComponent:GetHPThresholdCrossedMessageSoundData", 52)
            UE_COPY_PROPERTY_CUSTOM(HpRate, float, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MessageSoundData, FShinsenFieldMessageAndSoundData, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(HpThreshold, float, 0x30)
        }
    };


}
