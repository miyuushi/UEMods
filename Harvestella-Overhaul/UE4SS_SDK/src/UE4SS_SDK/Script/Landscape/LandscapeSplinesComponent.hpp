#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULandscapeSplineControlPoint;
    class ULandscapeSplineSegment;
    class UMeshComponent;
    class USplineMeshComponent;

    // Super Size: 0x450
    // Size: 0x480 (unaligned: 0x480, alignment: 0x10)
    class RC_UE4SS_SDK_API ULandscapeSplinesComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        TArray<ULandscapeSplineControlPoint*> ControlPoints{}; // 0x450
        TArray<ULandscapeSplineSegment*> Segments{}; // 0x460
        TArray<UMeshComponent*> CookedForeignMeshComponents{}; // 0x470

        // Functions.
        TArray<USplineMeshComponent*> GetSplineMeshComponents()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeSplinesComponent:GetSplineMeshComponents", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<USplineMeshComponent*>, 0x0)
        }
    };


}
