#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/Engine/FXSystemAsset.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraEmitterHandle.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystemCompiledData.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystemScalabilityOverride.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystemScalabilityOverrides.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraUserRedirectionParameterStore.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UNiagaraEffectType;
    class UNiagaraParameterCollectionInstance;
    class UNiagaraScript;

    // Super Size: 0x30
    // Size: 0x498 (unaligned: 0x498, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraSystem : public WSDK::UFXSystemAsset
    {
    public:
        // Properties.
        bool bDumpDebugSystemInfo{}; // 0x30
        bool bDumpDebugEmitterInfo{}; // 0x31
        uint8 padding_1[0x1]{}; // 0x32
        bool bRequireCurrentFrameData{}; // 0x33
        uint8 bFixedBounds : 1{}; // 0x34 (0x1)
        uint8 padding_2 : 1{}; // 0x34 (0x2)
        uint8 padding_3 : 1{}; // 0x34 (0x4)
        uint8 padding_4 : 1{}; // 0x34 (0x8)
        uint8 padding_5 : 1{}; // 0x34 (0x10)
        uint8 padding_6 : 1{}; // 0x34 (0x20)
        uint8 padding_7 : 1{}; // 0x34 (0x40)
        uint8 padding_8 : 1{}; // 0x34 (0x80)
        uint8 padding_9[0x3]{}; // 0x35
        UNiagaraEffectType* EffectType{}; // 0x38
        bool bOverrideScalabilitySettings{}; // 0x40
        uint8 padding_10[0x7]{}; // 0x41
        TArray<FNiagaraSystemScalabilityOverride> ScalabilityOverrides{}; // 0x48
        FNiagaraSystemScalabilityOverrides SystemScalabilityOverrides{}; // 0x58
        TArray<FNiagaraEmitterHandle> EmitterHandles{}; // 0x68
        TArray<UNiagaraParameterCollectionInstance*> ParameterCollectionOverrides{}; // 0x78
        UNiagaraScript* SystemSpawnScript{}; // 0x88
        UNiagaraScript* SystemUpdateScript{}; // 0x90
        uint8 padding_11[0x10]{}; // 0x98
        FNiagaraSystemCompiledData SystemCompiledData{}; // 0xA8
        FNiagaraUserRedirectionParameterStore ExposedParameters{}; // 0x2C0
        FBox FixedBounds{}; // 0x388
        bool bAutoDeactivate{}; // 0x3A4
        uint8 padding_12[0x3]{}; // 0x3A5
        float WarmupTime{}; // 0x3A8
        int32 WarmupTickCount{}; // 0x3AC
        float WarmupTickDelta{}; // 0x3B0
        bool bHasSystemScriptDIsWithPerInstanceData{}; // 0x3B4
        bool bNeedsGPUContextInitForDataInterfaces{}; // 0x3B5
        uint8 padding_13[0x2]{}; // 0x3B6
        TArray<FName> UserDINamesReadInSystemScripts{}; // 0x3B8
        uint8 padding_14[0xD0]{}; // 0x3C8

        // Functions.
    };


}
