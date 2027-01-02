#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMeshComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x4E0
    // Size: 0x510 (unaligned: 0x510, alignment: 0x10)
    class RC_UE4SS_SDK_API ULandscapeMeshProxyComponent : public WSDK::UStaticMeshComponent
    {
    public:
        // Properties.
        FGuid LandscapeGuid{}; // 0x4E0
        TArray<FIntPoint> ProxyComponentBases{}; // 0x4F0
        int8 ProxyLOD{}; // 0x500
        uint8 padding_1[0xF]{}; // 0x501

        // Functions.
    };


}
