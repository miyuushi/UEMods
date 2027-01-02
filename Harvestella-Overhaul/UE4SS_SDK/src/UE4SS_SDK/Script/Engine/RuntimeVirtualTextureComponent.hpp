#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/BoxSphereBounds.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class URuntimeVirtualTexture;
    class UVirtualTextureBuilder;

    // Super Size: 0x200
    // Size: 0x270 (unaligned: 0x270, alignment: 0x10)
    class RC_UE4SS_SDK_API URuntimeVirtualTextureComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        TSoftObjectPtr<AActor> BoundsAlignActor{}; // 0x1F8
        bool bSetBoundsButton{}; // 0x220
        bool bSnapBoundsToLandscape{}; // 0x221
        uint8 padding_1[0x6]{}; // 0x222
        URuntimeVirtualTexture* VirtualTexture{}; // 0x228
        bool bEnableScalability{}; // 0x230
        uint8 padding_2[0x3]{}; // 0x231
        uint32 ScalabilityGroup{}; // 0x234
        bool bHidePrimitives{}; // 0x238
        uint8 padding_3[0x7]{}; // 0x239
        UVirtualTextureBuilder* StreamingTexture{}; // 0x240
        int32 StreamLowMips{}; // 0x248
        bool bBuildStreamingMipsButton{}; // 0x24C
        bool bEnableCompressCrunch{}; // 0x24D
        bool bUseStreamingLowMipsInEditor{}; // 0x24E
        bool bBuildDebugStreamingMips{}; // 0x24F
        uint8 padding_4[0x20]{}; // 0x250

        // Functions.
        void Invalidate(FBoxSphereBounds& WorldBounds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.RuntimeVirtualTextureComponent:Invalidate", 28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldBounds, FBoxSphereBounds, 0x0)
        }
    };


}
