#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenDataAsset_CharacterVoicesSettings_Time.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenDataAsset_CharacterVoicesSettings : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FString CommonDiscription{}; // 0x30
        FShinsenDataAsset_CharacterVoicesSettings_Time GreetMorningTimeMin{}; // 0x40
        FShinsenDataAsset_CharacterVoicesSettings_Time GreetMorningTimeMax{}; // 0x48
        FShinsenDataAsset_CharacterVoicesSettings_Time GreetMiddayTimeMin{}; // 0x50
        FShinsenDataAsset_CharacterVoicesSettings_Time GreetMiddayTimeMax{}; // 0x58
        FShinsenDataAsset_CharacterVoicesSettings_Time GreetNightTimeMin{}; // 0x60
        FShinsenDataAsset_CharacterVoicesSettings_Time GreetNightTimeMax{}; // 0x68
        float BreakAlmostVoiceRate{}; // 0x70
        float DamagedVoiceRandomRate{}; // 0x74
        float PinchVoiceHpRate{}; // 0x78
        float StaminaRunsOutRate{}; // 0x7C
        FString NpcDiscription{}; // 0x80
        float NpcGreetGenericWeight{}; // 0x90
        float NpcGreetUniqueWeight{}; // 0x94
        float NpcGreetUniqueTrusted2Normal1Weight{}; // 0x98
        float NpcGreetUniqueTrusted2Normal2Weight{}; // 0x9C
        float NpcGreetUniqueTrusted2SpecialWeight{}; // 0xA0
        float NpcGreetUniqueTrusted1Normal1Weight{}; // 0xA4
        float NpcGreetUniqueTrusted1Normal2Weight{}; // 0xA8
        float NpcGreetUniqueTrusted1SpecialWeight{}; // 0xAC
        float NpcGreetUniqueTrusted0Normal1Weight{}; // 0xB0
        float NpcGreetUniqueTrusted0Normal2Weight{}; // 0xB4
        FString FairyDiscription{}; // 0xB8
        float FairyGreetGenericWeight{}; // 0xC8
        float FairyGreetUniqueWeight{}; // 0xCC
        float FairyGreetUnique1Weight{}; // 0xD0
        float FairyGreetUnique2Weight{}; // 0xD4

        // Functions.
    };


}
