#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AudioMixer/SynthComponent.hpp>
#include <UE4SS_SDK/Script/MotoSynth/MotoSynthRuntimeSettings.hpp>

namespace WSDK
{
    class UMotoSynthPreset;

    // Super Size: 0x6C0
    // Size: 0x780 (unaligned: 0x780, alignment: 0x10)
    class RC_UE4SS_SDK_API USynthComponentMoto : public WSDK::USynthComponent
    {
    public:
        // Properties.
        UMotoSynthPreset* MotoSynthPreset{}; // 0x6C0
        float RPM{}; // 0x6C8
        uint8 padding_1[0xB4]{}; // 0x6CC

        // Functions.
        void SetSettings(FMotoSynthRuntimeSettings& InSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MotoSynth.SynthComponentMoto:SetSettings", 104)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSettings, FMotoSynthRuntimeSettings, 0x0)
        }
        void SetRPM(float InRPM, float InTimeSec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MotoSynth.SynthComponentMoto:SetRPM", 8)
            UE_COPY_PROPERTY_CUSTOM(InRPM, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTimeSec, float, 0x4)
            UE_CALL_FUNCTION()
        }
        bool IsEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MotoSynth.SynthComponentMoto:IsEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void GetRPMRange(float& OutMinRPM, float& OutMaxRPM)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MotoSynth.SynthComponentMoto:GetRPMRange", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMinRPM, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMaxRPM, float, 0x4)
        }
    };


}
