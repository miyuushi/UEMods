#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AudioVolumeSubmixOverrideSettings.hpp>
#include <UE4SS_SDK/Script/Engine/AudioVolumeSubmixSendSettings.hpp>
#include <UE4SS_SDK/Script/Engine/InteriorSettings.hpp>
#include <UE4SS_SDK/Script/Engine/ReverbSettings.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x258
    // Size: 0x2C8 (unaligned: 0x2C8, alignment: 0x8)
    class RC_UE4SS_SDK_API AAudioVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        float Priority{}; // 0x258
        uint8 bEnabled : 1{}; // 0x25C (0x1)
        uint8 padding_1 : 1{}; // 0x25C (0x2)
        uint8 padding_2 : 1{}; // 0x25C (0x4)
        uint8 padding_3 : 1{}; // 0x25C (0x8)
        uint8 padding_4 : 1{}; // 0x25C (0x10)
        uint8 padding_5 : 1{}; // 0x25C (0x20)
        uint8 padding_6 : 1{}; // 0x25C (0x40)
        uint8 padding_7 : 1{}; // 0x25C (0x80)
        uint8 padding_8[0x3]{}; // 0x25D
        FReverbSettings Settings{}; // 0x260
        FInteriorSettings AmbientZoneSettings{}; // 0x280
        uint8 padding_9[0x4]{}; // 0x2A4
        TArray<FAudioVolumeSubmixSendSettings> SubmixSendSettings{}; // 0x2A8
        TArray<FAudioVolumeSubmixOverrideSettings> SubmixOverrideSettings{}; // 0x2B8

        // Functions.
        void SetSubmixSendSettings(TArray<FAudioVolumeSubmixSendSettings>& NewSubmixSendSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioVolume:SetSubmixSendSettings", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewSubmixSendSettings, TArray<FAudioVolumeSubmixSendSettings>, 0x0)
        }
        void SetSubmixOverrideSettings(TArray<FAudioVolumeSubmixOverrideSettings>& NewSubmixOverrideSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioVolume:SetSubmixOverrideSettings", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewSubmixOverrideSettings, TArray<FAudioVolumeSubmixOverrideSettings>, 0x0)
        }
        void SetReverbSettings(FReverbSettings& NewReverbSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioVolume:SetReverbSettings", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewReverbSettings, FReverbSettings, 0x0)
        }
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioVolume:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInteriorSettings(FInteriorSettings& NewInteriorSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioVolume:SetInteriorSettings", 36)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewInteriorSettings, FInteriorSettings, 0x0)
        }
        void SetEnabled(bool bNewEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioVolume:SetEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnRep_bEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioVolume:OnRep_bEnabled", 0)
            UE_CALL_FUNCTION()
        }
    };


}
