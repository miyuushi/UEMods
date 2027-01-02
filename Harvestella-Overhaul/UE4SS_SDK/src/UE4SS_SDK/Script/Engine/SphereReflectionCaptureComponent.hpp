#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ReflectionCaptureComponent.hpp>

namespace WSDK
{
    class UDrawSphereComponent;

    // Super Size: 0x270
    // Size: 0x280 (unaligned: 0x280, alignment: 0x10)
    class RC_UE4SS_SDK_API USphereReflectionCaptureComponent : public WSDK::UReflectionCaptureComponent
    {
    public:
        // Properties.
        float InfluenceRadius{}; // 0x270
        float CaptureDistanceScale{}; // 0x274
        UDrawSphereComponent* PreviewInfluenceRadius{}; // 0x278

        // Functions.
    };


}
