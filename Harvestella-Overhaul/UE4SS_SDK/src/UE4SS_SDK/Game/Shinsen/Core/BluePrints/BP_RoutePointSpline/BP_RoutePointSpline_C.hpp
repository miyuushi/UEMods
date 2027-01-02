#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenRoutePoint.hpp>

namespace WSDK
{
    class USceneComponent;
    class USplineComponent;
    class UStaticMeshComponent;

    // Super Size: 0x240
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_RoutePointSpline_C : public WSDK::AShinsenRoutePoint
    {
    public:
        // Properties.
        UStaticMeshComponent* Cone{}; // 0x240
        USplineComponent* Spline{}; // 0x248
        USceneComponent* DefaultSceneRoot{}; // 0x250

        // Functions.
        USplineComponent* GetSplineComponent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_RoutePointSpline.BP_RoutePointSpline_C:GetSplineComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USplineComponent*, 0x0)
        }
    };


}
