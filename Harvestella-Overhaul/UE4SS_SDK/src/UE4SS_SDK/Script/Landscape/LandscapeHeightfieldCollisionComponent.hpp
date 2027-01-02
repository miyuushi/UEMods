#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class ULandscapeComponent;
    class ULandscapeLayerInfoObject;
    class UPhysicalMaterial;

    // Super Size: 0x450
    // Size: 0x530 (unaligned: 0x530, alignment: 0x10)
    class RC_UE4SS_SDK_API ULandscapeHeightfieldCollisionComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        TArray<ULandscapeLayerInfoObject*> ComponentLayerInfos{}; // 0x450
        int32 SectionBaseX{}; // 0x460
        int32 SectionBaseY{}; // 0x464
        int32 CollisionSizeQuads{}; // 0x468
        float CollisionScale{}; // 0x46C
        int32 SimpleCollisionSizeQuads{}; // 0x470
        uint8 padding_1[0x4]{}; // 0x474
        TArray<uint8> CollisionQuadFlags{}; // 0x478
        FGuid HeightfieldGuid{}; // 0x488
        FBox CachedLocalBox{}; // 0x498
        TLazyObjectPtr<ULandscapeComponent> RenderComponent{}; // 0x4B4
        uint8 padding_2[0x10]{}; // 0x4D0
        TArray<UPhysicalMaterial*> CookedPhysicalMaterials{}; // 0x4E0
        uint8 padding_3[0x40]{}; // 0x4F0

        // Functions.
        ULandscapeComponent* GetRenderComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeHeightfieldCollisionComponent:GetRenderComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULandscapeComponent*, 0x0)
        }
    };


}
