#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <UE4SS_SDK/Script/Paper2D/ESpriteCollisionMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBodySetup;
    class UPaperTerrainMaterial;
    class UPaperTerrainSplineComponent;

    // Super Size: 0x450
    // Size: 0x4B0 (unaligned: 0x4B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UPaperTerrainComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        UPaperTerrainMaterial* TerrainMaterial{}; // 0x450
        bool bClosedSpline{}; // 0x458
        bool bFilledSpline{}; // 0x459
        uint8 padding_1[0x6]{}; // 0x45A
        UPaperTerrainSplineComponent* AssociatedSpline{}; // 0x460
        int32 RandomSeed{}; // 0x468
        float SegmentOverlapAmount{}; // 0x46C
        FLinearColor TerrainColor{}; // 0x470
        int32 ReparamStepsPerSegment{}; // 0x480
        TEnumAsByte<ESpriteCollisionMode::Type> SpriteCollisionDomain{}; // 0x484
        uint8 padding_2[0x3]{}; // 0x485
        float CollisionThickness{}; // 0x488
        uint8 padding_3[0x4]{}; // 0x48C
        UBodySetup* CachedBodySetup{}; // 0x490
        uint8 padding_4[0x18]{}; // 0x498

        // Functions.
        void SetTerrainColor(FLinearColor NewColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperTerrainComponent:SetTerrainColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
    };


}
