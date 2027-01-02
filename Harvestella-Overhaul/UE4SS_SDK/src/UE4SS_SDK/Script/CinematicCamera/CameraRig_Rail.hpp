#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class USceneComponent;
    class USplineComponent;

    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x240, alignment: 0x8)
    class RC_UE4SS_SDK_API ACameraRig_Rail : public WSDK::AActor
    {
    public:
        // Properties.
        float CurrentPositionOnRail{}; // 0x220
        bool bLockOrientationToRail{}; // 0x224
        uint8 padding_1[0x3]{}; // 0x225
        USceneComponent* TransformComponent{}; // 0x228
        USplineComponent* RailSplineComponent{}; // 0x230
        USceneComponent* RailCameraMount{}; // 0x238

        // Functions.
        USplineComponent* GetRailSplineComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CinematicCamera.CameraRig_Rail:GetRailSplineComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USplineComponent*, 0x0)
        }
    };


}
