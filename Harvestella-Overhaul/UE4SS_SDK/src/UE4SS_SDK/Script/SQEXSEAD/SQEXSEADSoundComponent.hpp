#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachmentRule.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/ESQEXSEADSoundState.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADBankSoundEntry.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADZeroOneParam.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USQEXSEADSoundAttenuation;
    class USQEXSEADSoundBank;
    class USceneComponent;

    // Super Size: 0x200
    // Size: 0x360 (unaligned: 0x360, alignment: 0x10)
    class RC_UE4SS_SDK_API USQEXSEADSoundComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x1F8
        FSQEXSEADBankSoundEntry BankSoundEntry{}; // 0x200
        TArray<FSQEXSEADZeroOneParam> ZeroOneParameters{}; // 0x258
        uint8 bAutoDestroy : 1{}; // 0x268 (0x1)
        uint8 padding_2 : 1{}; // 0x268 (0x2)
        uint8 padding_3 : 1{}; // 0x268 (0x4)
        uint8 padding_4 : 1{}; // 0x268 (0x8)
        uint8 padding_5 : 1{}; // 0x268 (0x10)
        uint8 padding_6 : 1{}; // 0x268 (0x20)
        uint8 padding_7 : 1{}; // 0x268 (0x40)
        uint8 padding_8 : 1{}; // 0x268 (0x80)
        uint8 padding_9[0x3]{}; // 0x269
        float VolumeMultiplier{}; // 0x26C
        float PitchMultiplier{}; // 0x270
        float FadeInTimeDuration{}; // 0x274
        float FadeOutTimeDuration{}; // 0x278
        float StartSeekTimeDuration{}; // 0x27C
        float StartDelayTimeDuration{}; // 0x280
        float SwitchValue{}; // 0x284
        int32 ExternalID{}; // 0x288
        FName SectionName{}; // 0x28C
        FName ModeName{}; // 0x294
        uint8 Is3DAudio : 1{}; // 0x29C (0x1)
        uint8 padding_10 : 1{}; // 0x29C (0x2)
        uint8 padding_11 : 1{}; // 0x29C (0x4)
        uint8 padding_12 : 1{}; // 0x29C (0x8)
        uint8 padding_13 : 1{}; // 0x29C (0x10)
        uint8 padding_14 : 1{}; // 0x29C (0x20)
        uint8 padding_15 : 1{}; // 0x29C (0x40)
        uint8 padding_16 : 1{}; // 0x29C (0x80)
        uint8 padding_17[0x3]{}; // 0x29D
        float LRPan{}; // 0x2A0
        uint8 padding_18[0x4]{}; // 0x2A4
        USQEXSEADSoundAttenuation* OverrideAttenuationAsset{}; // 0x2A8
        uint8 bOverrideAttenuation : 1{}; // 0x2B0 (0x1)
        uint8 padding_19 : 1{}; // 0x2B0 (0x2)
        uint8 padding_20 : 1{}; // 0x2B0 (0x4)
        uint8 padding_21 : 1{}; // 0x2B0 (0x8)
        uint8 padding_22 : 1{}; // 0x2B0 (0x10)
        uint8 padding_23 : 1{}; // 0x2B0 (0x20)
        uint8 padding_24 : 1{}; // 0x2B0 (0x40)
        uint8 padding_25 : 1{}; // 0x2B0 (0x80)
        uint8 padding_26[0x3]{}; // 0x2B1
        float InnerRange{}; // 0x2B4
        float AudibleRange{}; // 0x2B8
        uint8 bAttach : 1{}; // 0x2BC (0x1)
        uint8 padding_27 : 1{}; // 0x2BC (0x2)
        uint8 padding_28 : 1{}; // 0x2BC (0x4)
        uint8 padding_29 : 1{}; // 0x2BC (0x8)
        uint8 padding_30 : 1{}; // 0x2BC (0x10)
        uint8 padding_31 : 1{}; // 0x2BC (0x20)
        uint8 padding_32 : 1{}; // 0x2BC (0x40)
        uint8 padding_33 : 1{}; // 0x2BC (0x80)
        uint8 padding_34[0x3]{}; // 0x2BD
        TWeakObjectPtr<USceneComponent> AttachToParent{}; // 0x2C0
        FName AttachToSocketName{}; // 0x2C8
        EAttachmentRule AttachLocationRule{}; // 0x2D0
        EAttachmentRule AttachRotationRule{}; // 0x2D1
        EAttachmentRule AttachScaleRule{}; // 0x2D2
        uint8 padding_35[0x5]{}; // 0x2D3
        FMulticastScriptDelegate OnSoundFinished{}; // 0x2D8
        uint8 padding_36[0x78]{}; // 0x2E8

        // Functions.
        void Stop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADSoundComponent:Stop", 0)
            UE_CALL_FUNCTION()
        }
        void SetZeroOneParameter(FSQEXSEADZeroOneParam& Param, float FadeTimeDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADSoundComponent:SetZeroOneParameter", 12)
            UE_COPY_PROPERTY_CUSTOM(FadeTimeDuration, float, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Param, FSQEXSEADZeroOneParam, 0x0)
        }
        void SetVolumeMultiplier(float NewVolumeMultiplier, float FadeTimeDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADSoundComponent:SetVolumeMultiplier", 8)
            UE_COPY_PROPERTY_CUSTOM(NewVolumeMultiplier, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeTimeDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetSoundByIndex(USQEXSEADSoundBank* SoundBank, int32 SoundIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADSoundComponent:SetSoundByIndex", 12)
            UE_COPY_PROPERTY_CUSTOM(SoundBank, USQEXSEADSoundBank*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SoundIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetSound(USQEXSEADSoundBank* SoundBank, FName SoundName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADSoundComponent:SetSound", 16)
            UE_COPY_PROPERTY_CUSTOM(SoundBank, USQEXSEADSoundBank*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SoundName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetSection(FName InSectionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADSoundComponent:SetSection", 8)
            UE_COPY_PROPERTY_CUSTOM(InSectionName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPitchMultiplier(float NewPitchMultiplier, float FadeTimeDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADSoundComponent:SetPitchMultiplier", 8)
            UE_COPY_PROPERTY_CUSTOM(NewPitchMultiplier, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeTimeDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetPaused(bool bPause, float FadeTimeDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADSoundComponent:SetPaused", 8)
            UE_COPY_PROPERTY_CUSTOM(bPause, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeTimeDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetMode(FName InModeName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADSoundComponent:SetMode", 8)
            UE_COPY_PROPERTY_CUSTOM(InModeName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void Play()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADSoundComponent:Play", 0)
            UE_CALL_FUNCTION()
        }
        bool IsPlaying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADSoundComponent:IsPlaying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        ESQEXSEADSoundState GetPlayState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADSoundComponent:GetPlayState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ESQEXSEADSoundState, 0x0)
        }
        float GetCurrentSectionPlaySec()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADSoundComponent:GetCurrentSectionPlaySec", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FName GetCurrentSection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADSoundComponent:GetCurrentSection", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetCurrentMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADSoundComponent:GetCurrentMode", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
    };


}
