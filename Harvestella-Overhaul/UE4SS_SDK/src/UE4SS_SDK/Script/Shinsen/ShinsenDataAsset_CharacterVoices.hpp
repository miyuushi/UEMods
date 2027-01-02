#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterBattleVoice.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterFieldVoice.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenDataAsset_CharacterSwapVoiceInfo.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenDataAsset_CharacterSwapVoiceInfos.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenDataAsset_CharacterVoiceInfo.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x180 (unaligned: 0x180, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenDataAsset_CharacterVoices : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TMap<ECharacterBattleVoice, FShinsenDataAsset_CharacterVoiceInfo> BattleVoices{}; // 0x30
        TMap<ECharacterFieldVoice, FShinsenDataAsset_CharacterVoiceInfo> FieldVoices{}; // 0x80
        TMap<ECharacterBattleVoice, FShinsenDataAsset_CharacterSwapVoiceInfos> SwapBattleVoices{}; // 0xD0
        TMap<ECharacterFieldVoice, FShinsenDataAsset_CharacterSwapVoiceInfos> SwapFieldVoices{}; // 0x120
        FString DisableHomeVoiceFlag{}; // 0x170

        // Functions.
        void SwapingFieldVoices()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenDataAsset_CharacterVoices:SwapingFieldVoices", 0)
            UE_CALL_FUNCTION()
        }
        void SwapingFieldVoice(ECharacterFieldVoice Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenDataAsset_CharacterVoices:SwapingFieldVoice", 1)
            UE_COPY_PROPERTY_CUSTOM(Type, ECharacterFieldVoice, 0x0)
            UE_CALL_FUNCTION()
        }
        void SwapingBattleVoices()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenDataAsset_CharacterVoices:SwapingBattleVoices", 0)
            UE_CALL_FUNCTION()
        }
        void SwapingBattleVoice(ECharacterBattleVoice Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenDataAsset_CharacterVoices:SwapingBattleVoice", 1)
            UE_COPY_PROPERTY_CUSTOM(Type, ECharacterBattleVoice, 0x0)
            UE_CALL_FUNCTION()
        }
        void Sort()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenDataAsset_CharacterVoices:Sort", 0)
            UE_CALL_FUNCTION()
        }
        bool CheckSwapingVoice(FShinsenDataAsset_CharacterSwapVoiceInfo& Info)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenDataAsset_CharacterVoices:CheckSwapingVoice", 153)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Info, FShinsenDataAsset_CharacterSwapVoiceInfo, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x98)
        }
        bool CheckHomeVoiceFlag()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenDataAsset_CharacterVoices:CheckHomeVoiceFlag", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void AutoRegistVoices()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenDataAsset_CharacterVoices:AutoRegistVoices", 0)
            UE_CALL_FUNCTION()
        }
        void AddUnregistType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenDataAsset_CharacterVoices:AddUnregistType", 0)
            UE_CALL_FUNCTION()
        }
    };


}
