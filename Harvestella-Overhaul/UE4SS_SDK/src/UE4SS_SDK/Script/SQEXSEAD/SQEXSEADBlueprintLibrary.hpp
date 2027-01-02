#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachLocation.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEAD2DSoundParameters.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEAD3DSoundParameters.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADMarkerPointInfo.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADTimingInfo.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSeadHandleBP.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;
    class USQEXSEADSoundAttenuation;
    class USQEXSEADSoundBank;
    class USQEXSEADSoundComponent;
    class USceneComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API USQEXSEADBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool StopCategorySounds(FName CategoryName, float FadeOutTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:StopCategorySounds", 13)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(CategoryName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeOutTime, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static USQEXSEADSoundComponent* SpawnSoundAttached(USQEXSEADSoundBank* Bank, FName SoundName, USceneComponent* AttachToComponent, FSQEXSEAD3DSoundParameters Params, FName AttachToSocketName, FVector Location, FRotator Rotation, TEnumAsByte<EAttachLocation::Type> LocationType, bool bAutoDestroy, USQEXSEADSoundAttenuation* OverrideAttenuationAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:SpawnSoundAttached", 144)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Bank, USQEXSEADSoundBank*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SoundName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AttachToComponent, USceneComponent*, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Params.bOverrideAttenuation, 0x18, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.InnerRange, 0x18, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.AudibleRange, 0x18, 0x40)
            UE_COPY_PROPERTY_CUSTOM(AttachToSocketName, FName, 0x5C)
            UE_COPY_VECTOR(Location, 0x64)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x70, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x70, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x70, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LocationType, TEnumAsByte<EAttachLocation::Type>, 0x7C)
            UE_COPY_PROPERTY_CUSTOM(bAutoDestroy, bool, 0x7D)
            UE_COPY_PROPERTY_CUSTOM(OverrideAttenuationAsset, USQEXSEADSoundAttenuation*, 0x80)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USQEXSEADSoundComponent*, 0x88)
        }
        static USQEXSEADSoundComponent* SpawnSoundAtLocation(UObject* WorldContextObject, USQEXSEADSoundBank* Bank, FName SoundName, FVector Location, FSQEXSEAD3DSoundParameters Params, bool bAutoDestroy, USQEXSEADSoundAttenuation* OverrideAttenuationAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:SpawnSoundAtLocation", 128)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Bank, USQEXSEADSoundBank*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SoundName, FName, 0x10)
            UE_COPY_VECTOR(Location, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Params.bOverrideAttenuation, 0x24, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.InnerRange, 0x24, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.AudibleRange, 0x24, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bAutoDestroy, bool, 0x68)
            UE_COPY_PROPERTY_CUSTOM(OverrideAttenuationAsset, USQEXSEADSoundAttenuation*, 0x70)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USQEXSEADSoundComponent*, 0x78)
        }
        static USQEXSEADSoundComponent* SpawnSound2D(UObject* WorldContextObject, USQEXSEADSoundBank* Bank, FName SoundName, FSQEXSEAD2DSoundParameters Params, bool bAutoDestroy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:SpawnSound2D", 96)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Bank, USQEXSEADSoundBank*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SoundName, FName, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.LRPan, 0x18, 0x38)
            UE_COPY_PROPERTY_CUSTOM(bAutoDestroy, bool, 0x54)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USQEXSEADSoundComponent*, 0x58)
        }
        static bool SoundStop(FSQEXSeadHandleBP InSoundHandle, float FadeOutTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:SoundStop", 13)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(FadeOutTime, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static bool SetZeroOneValue(FSQEXSeadHandleBP InSoundHandle, int32 ZeroOneSlotIndex, float ZeroOneValue, float FadeTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:SetZeroOneValue", 21)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ZeroOneSlotIndex, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ZeroOneValue, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(FadeTime, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool SetSoundVolume(FSQEXSeadHandleBP InSoundHandle, float VolumeMultiplier, float FadeTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:SetSoundVolume", 17)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(VolumeMultiplier, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FadeTime, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool SetSoundPause(FSQEXSeadHandleBP InSoundHandle, bool bPause, float PausingFadeTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:SetSoundPause", 17)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(bPause, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PausingFadeTime, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool SetNextSection(USQEXSEADSoundBank* MusicBank, FSQEXSeadHandleBP InSoundHandle, FName SectionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:SetNextSection", 25)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(MusicBank, USQEXSEADSoundBank*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SectionName, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool SetMode(USQEXSEADSoundBank* MusicBank, FSQEXSeadHandleBP InSoundHandle, FName ModeName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:SetMode", 25)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(MusicBank, USQEXSEADSoundBank*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ModeName, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool SetExternalParameter(FName ParameterName, float Value, float FadeTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:SetExternalParameter", 17)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FadeTime, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool SetEffectPreset(FName EffectPresetName, float FadeTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:SetEffectPreset", 13)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(EffectPresetName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeTime, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static bool SetCategoryVolume(FName CategoryName, FName LayerName, float VolumeMultiplier, float FadeTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:SetCategoryVolume", 25)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(CategoryName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LayerName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VolumeMultiplier, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(FadeTime, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool SetCategoryPitch(FName CategoryName, float PitchMultiplier, float FadeTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:SetCategoryPitch", 17)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(CategoryName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PitchMultiplier, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FadeTime, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool SetCategoryPause(FName CategoryName, bool bPause, float PausingFadeTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:SetCategoryPause", 17)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(CategoryName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bPause, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PausingFadeTime, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool Reset(FSQEXSeadHandleBP InSoundHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:Reset", 9)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static FSQEXSeadHandleBP PlaySoundAttached(USQEXSEADSoundBank* SoundBank, FName SoundName, USceneComponent* AttachToComponent, FSQEXSEAD3DSoundParameters Params, FName AttachToSocketName, FVector Location, FRotator Rotation, TEnumAsByte<EAttachLocation::Type> LocationType, USQEXSEADSoundAttenuation* OverrideAttenuationAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:PlaySoundAttached", 144)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(SoundBank, USQEXSEADSoundBank*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SoundName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AttachToComponent, USceneComponent*, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Params.bOverrideAttenuation, 0x18, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.InnerRange, 0x18, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.AudibleRange, 0x18, 0x40)
            UE_COPY_PROPERTY_CUSTOM(AttachToSocketName, FName, 0x5C)
            UE_COPY_VECTOR(Location, 0x64)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x70, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x70, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x70, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LocationType, TEnumAsByte<EAttachLocation::Type>, 0x7C)
            UE_COPY_PROPERTY_CUSTOM(OverrideAttenuationAsset, USQEXSEADSoundAttenuation*, 0x80)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSQEXSeadHandleBP, 0x88)
        }
        static FSQEXSeadHandleBP PlaySound3D(UObject* WorldContextObject, USQEXSEADSoundBank* SoundBank, FName SoundName, FVector Location, FSQEXSEAD3DSoundParameters Params, USQEXSEADSoundAttenuation* OverrideAttenuationAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:PlaySound3D", 120)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SoundBank, USQEXSEADSoundBank*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SoundName, FName, 0x10)
            UE_COPY_VECTOR(Location, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Params.bOverrideAttenuation, 0x24, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.InnerRange, 0x24, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.AudibleRange, 0x24, 0x40)
            UE_COPY_PROPERTY_CUSTOM(OverrideAttenuationAsset, USQEXSEADSoundAttenuation*, 0x68)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSQEXSeadHandleBP, 0x70)
        }
        static FSQEXSeadHandleBP PlaySound2D(UObject* WorldContextObject, USQEXSEADSoundBank* SoundBank, FName SoundName, FSQEXSEAD2DSoundParameters Params)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:PlaySound2D", 96)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SoundBank, USQEXSEADSoundBank*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SoundName, FName, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.LRPan, 0x18, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSQEXSeadHandleBP, 0x58)
        }
        static bool PlayFrom(USQEXSEADSoundBank* MusicBank, FSQEXSeadHandleBP InSoundHandle, FName SectionName, FName ModeName, float FadeInTime, float SeekTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:PlayFrom", 41)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(MusicBank, USQEXSEADSoundBank*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SectionName, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ModeName, FName, 0x18)
            UE_COPY_PROPERTY_CUSTOM(FadeInTime, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(SeekTime, float, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static bool IsValid(FSQEXSeadHandleBP InSoundHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:IsValid", 9)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsPlaying(FSQEXSeadHandleBP InSoundHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:IsPlaying", 9)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsPausing(FSQEXSeadHandleBP InSoundHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:IsPausing", 9)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static FSQEXSEADTimingInfo GetSyncTiming(FSQEXSeadHandleBP InSoundHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:GetSyncTiming", 24)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSQEXSEADTimingInfo, 0x8)
        }
        static int32 GetNumMarkerPoint(USQEXSEADSoundBank* MusicBank, FSQEXSeadHandleBP InSoundHandle, FName SectionName, FName ModeName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:GetNumMarkerPoint", 36)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(MusicBank, USQEXSEADSoundBank*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SectionName, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ModeName, FName, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x20)
        }
        static int32 GetNumMarker(USQEXSEADSoundBank* MusicBank, FSQEXSeadHandleBP InSoundHandle, FName SectionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:GetNumMarker", 28)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(MusicBank, USQEXSEADSoundBank*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SectionName, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x18)
        }
        static FSQEXSEADTimingInfo GetNearTiming(FSQEXSeadHandleBP InSoundHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:GetNearTiming", 24)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSQEXSEADTimingInfo, 0x8)
        }
        static bool GetMarkerPointInfo(USQEXSEADSoundBank* MusicBank, FSQEXSeadHandleBP InSoundHandle, FName SectionName, int32 MarkerIndex, int32 MarkerPointIndex, FSQEXSEADMarkerPointInfo& Dest)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:GetMarkerPointInfo", 61)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(MusicBank, USQEXSEADSoundBank*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SectionName, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MarkerIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MarkerPointIndex, int32, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Dest, FSQEXSEADMarkerPointInfo, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x3C)
        }
        static FSQEXSEADTimingInfo GetJustTiming(FSQEXSeadHandleBP InSoundHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:GetJustTiming", 24)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSQEXSEADTimingInfo, 0x8)
        }
        static float GetCurrentSectionPlaySec(FSQEXSeadHandleBP InSoundHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:GetCurrentSectionPlaySec", 12)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static bool CallEvent(FName EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:CallEvent", 9)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool BlendMode(USQEXSEADSoundBank* MusicBank, FSQEXSeadHandleBP InSoundHandle, FName ModeName, float Rate, float FadeTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADBlueprintLibrary:BlendMode", 33)
            UE_SET_STATIC_SELF("/Script/SQEXSEAD.Default__SQEXSEADBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(MusicBank, USQEXSEADSoundBank*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ModeName, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(FadeTime, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
    };


}
