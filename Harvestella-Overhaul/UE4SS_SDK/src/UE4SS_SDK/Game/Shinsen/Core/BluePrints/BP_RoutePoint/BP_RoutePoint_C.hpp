#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenRoutePoint.hpp>

namespace WSDK
{
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x240
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_RoutePoint_C : public WSDK::AShinsenRoutePoint
    {
    public:
        // Properties.
        UStaticMeshComponent* StaticMesh{}; // 0x240
        UStaticMeshComponent* Cone{}; // 0x248
        USceneComponent* DefaultSceneRoot{}; // 0x250

        // Functions.
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_RoutePoint.BP_RoutePoint_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
    };


}
