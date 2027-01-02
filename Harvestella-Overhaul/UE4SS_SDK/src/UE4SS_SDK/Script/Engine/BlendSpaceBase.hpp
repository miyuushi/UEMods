#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimationAsset.hpp>
#include <UE4SS_SDK/Script/Engine/BlendParameter.hpp>
#include <UE4SS_SDK/Script/Engine/BlendSample.hpp>
#include <UE4SS_SDK/Script/Engine/ENotifyTriggerMode.hpp>
#include <UE4SS_SDK/Script/Engine/EditorElement.hpp>
#include <UE4SS_SDK/Script/Engine/InterpolationParameter.hpp>
#include <UE4SS_SDK/Script/Engine/PerBoneInterpolation.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x148 (unaligned: 0x148, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlendSpaceBase : public WSDK::UAnimationAsset
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x80
        bool bRotationBlendInMeshSpace{}; // 0x88
        uint8 padding_2[0x3]{}; // 0x89
        float AnimLength{}; // 0x8C
        FInterpolationParameter InterpolationParam[3]{}; // 0x90
        float TargetWeightInterpolationSpeedPerSec{}; // 0xA8
        TEnumAsByte<ENotifyTriggerMode::Type> NotifyTriggerMode{}; // 0xAC
        uint8 padding_3[0x3]{}; // 0xAD
        TArray<FPerBoneInterpolation> PerBoneBlend{}; // 0xB0
        int32 SampleIndexWithMarkers{}; // 0xC0
        uint8 padding_4[0x4]{}; // 0xC4
        TArray<FBlendSample> SampleData{}; // 0xC8
        TArray<FEditorElement> GridSamples{}; // 0xD8
        FBlendParameter BlendParameters[3]{}; // 0xE8

        // Functions.
    };


}
