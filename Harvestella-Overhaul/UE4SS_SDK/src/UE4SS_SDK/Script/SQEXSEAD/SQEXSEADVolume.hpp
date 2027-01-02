#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/3DSoundOcclusionInfo.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/AmbientSoundInfo.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/AmbientSoundOcclusionInfo.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/EffectPresetPackInfo.hpp>

namespace WSDK
{
    // Super Size: 0x258
    // Size: 0x340 (unaligned: 0x340, alignment: 0x8)
    class RC_UE4SS_SDK_API ASQEXSEADVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 bEnabled : 1{}; // 0x258 (0x1)
        uint8 bUseSimplifiedEncompassesPointCheck : 1{}; // 0x258 (0x2)
        uint8 padding_1 : 1{}; // 0x258 (0x4)
        uint8 padding_2 : 1{}; // 0x258 (0x8)
        uint8 padding_3 : 1{}; // 0x258 (0x10)
        uint8 padding_4 : 1{}; // 0x258 (0x20)
        uint8 padding_5 : 1{}; // 0x258 (0x40)
        uint8 padding_6 : 1{}; // 0x258 (0x80)
        uint8 padding_7[0x3]{}; // 0x259
        float Priority{}; // 0x25C
        FAmbientSoundInfo AmbientSound{}; // 0x260
        FEffectPresetPackInfo EffectPreset{}; // 0x2D0
        FAmbientSoundOcclusionInfo AmbientSoundOcclusion{}; // 0x2DC
        F3DSoundOcclusionInfo SpatialSoundOcclusion{}; // 0x2F0
        uint8 padding_8[0x3C]{}; // 0x304

        // Functions.
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADVolume:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnabled(bool bNewEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADVolume:SetEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEffectPreset(FEffectPresetPackInfo& NewEffectPreset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADVolume:SetEffectPreset", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewEffectPreset, FEffectPresetPackInfo, 0x0)
        }
        void SetAmbientSound(FAmbientSoundInfo& NewAmbientSound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADVolume:SetAmbientSound", 112)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewAmbientSound, FAmbientSoundInfo, 0x0)
        }
        void OnRep_bEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SQEXSEAD.SQEXSEADVolume:OnRep_bEnabled", 0)
            UE_CALL_FUNCTION()
        }
    };


}
