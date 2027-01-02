#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class UPawnMovementComponent;
    class USQEXSEADAutoSeComponentCallback;
    class USQEXSEADAutoSeComponentSetting;
    class USQEXSEADAutoSeProcessorSettingsData;
    class USQEXSEADSoundAttenuation;
    class USkeletalMeshComponent;

    // Super Size: 0xB0
    // Size: 0x180 (unaligned: 0x180, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) USQEXSEADAutoSeComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        USQEXSEADAutoSeComponentCallback* AutoSeCallback{}; // 0xB0
        USQEXSEADAutoSeComponentSetting* SettingData{}; // 0xB8
        USQEXSEADAutoSeProcessorSettingsData* ProcessorSettingsData{}; // 0xC0
        bool bFollowMeshVisibility{}; // 0xC8
        uint8 padding_1[0x7]{}; // 0xC9
        USQEXSEADSoundAttenuation* OverrideAttenuationAsset{}; // 0xD0
        uint8 padding_2[0x8]{}; // 0xD8
        USkeletalMeshComponent* CachedMeshReference{}; // 0xE0
        UPawnMovementComponent* CachedMovementComponent{}; // 0xE8
        uint8 padding_3[0x90]{}; // 0xF0

        // Functions.
    };


}
