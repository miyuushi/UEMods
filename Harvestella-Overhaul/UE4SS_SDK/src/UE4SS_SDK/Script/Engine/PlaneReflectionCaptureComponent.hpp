#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ReflectionCaptureComponent.hpp>

namespace WSDK
{
    class UBoxComponent;
    class UDrawSphereComponent;

    // Super Size: 0x270
    // Size: 0x290 (unaligned: 0x290, alignment: 0x10)
    class RC_UE4SS_SDK_API UPlaneReflectionCaptureComponent : public WSDK::UReflectionCaptureComponent
    {
    public:
        // Properties.
        float InfluenceRadiusScale{}; // 0x270
        uint8 padding_1[0x4]{}; // 0x274
        UDrawSphereComponent* PreviewInfluenceRadius{}; // 0x278
        UBoxComponent* PreviewCaptureBox{}; // 0x280
        uint8 padding_2[0x8]{}; // 0x288

        // Functions.
    };


}
