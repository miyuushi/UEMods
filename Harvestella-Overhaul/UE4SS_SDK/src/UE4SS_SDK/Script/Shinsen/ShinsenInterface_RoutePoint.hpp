#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    class USplineComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IShinsenInterface_RoutePoint : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void UpdateEditMarker()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_RoutePoint:UpdateEditMarker", 0)
            UE_CALL_FUNCTION()
        }
        USplineComponent* GetSplineComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_RoutePoint:GetSplineComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USplineComponent*, 0x0)
        }
    };


}
