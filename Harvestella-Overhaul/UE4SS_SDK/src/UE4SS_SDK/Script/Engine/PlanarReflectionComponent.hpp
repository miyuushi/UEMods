#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneCaptureComponent.hpp>

namespace WSDK
{
    class UBoxComponent;

    // Super Size: 0x2B0
    // Size: 0x3A0 (unaligned: 0x3A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UPlanarReflectionComponent : public WSDK::USceneCaptureComponent
    {
    public:
        // Properties.
        UBoxComponent* PreviewBox{}; // 0x2B0
        float NormalDistortionStrength{}; // 0x2B8
        float PrefilterRoughness{}; // 0x2BC
        float PrefilterRoughnessDistance{}; // 0x2C0
        int32 ScreenPercentage{}; // 0x2C4
        float ExtraFOV{}; // 0x2C8
        float DistanceFromPlaneFadeStart{}; // 0x2CC
        float DistanceFromPlaneFadeEnd{}; // 0x2D0
        float DistanceFromPlaneFadeoutStart{}; // 0x2D4
        float DistanceFromPlaneFadeoutEnd{}; // 0x2D8
        float AngleFromPlaneFadeStart{}; // 0x2DC
        float AngleFromPlaneFadeEnd{}; // 0x2E0
        bool bShowPreviewPlane{}; // 0x2E4
        bool bRenderSceneTwoSided{}; // 0x2E5
        uint8 padding_1[0xBA]{}; // 0x2E6

        // Functions.
    };


}
