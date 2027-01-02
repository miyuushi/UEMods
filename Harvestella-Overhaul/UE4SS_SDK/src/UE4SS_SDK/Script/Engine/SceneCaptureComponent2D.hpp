#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Matrix.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ECameraProjectionMode.hpp>
#include <UE4SS_SDK/Script/Engine/ESceneCaptureCompositeMode.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SceneCaptureComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class IBlendableInterface;
    class UTextureRenderTarget2D;

    // Super Size: 0x2B0
    // Size: 0x970 (unaligned: 0x970, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneCaptureComponent2D : public WSDK::USceneCaptureComponent
    {
    public:
        // Properties.
        TEnumAsByte<ECameraProjectionMode::Type> ProjectionType{}; // 0x2B0
        uint8 padding_1[0x3]{}; // 0x2B1
        float FOVAngle{}; // 0x2B4
        float OrthoWidth{}; // 0x2B8
        uint8 padding_2[0x4]{}; // 0x2BC
        UTextureRenderTarget2D* TextureTarget{}; // 0x2C0
        TEnumAsByte<ESceneCaptureCompositeMode> CompositeMode{}; // 0x2C8
        uint8 padding_3[0x7]{}; // 0x2C9
        FPostProcessSettings PostProcessSettings{}; // 0x2D0
        float PostProcessBlendWeight{}; // 0x8E0
        uint8 bOverride_CustomNearClippingPlane : 1{}; // 0x8E4 (0x1)
        uint8 padding_4 : 1{}; // 0x8E4 (0x2)
        uint8 padding_5 : 1{}; // 0x8E4 (0x4)
        uint8 padding_6 : 1{}; // 0x8E4 (0x8)
        uint8 padding_7 : 1{}; // 0x8E4 (0x10)
        uint8 padding_8 : 1{}; // 0x8E4 (0x20)
        uint8 padding_9 : 1{}; // 0x8E4 (0x40)
        uint8 padding_10 : 1{}; // 0x8E4 (0x80)
        uint8 padding_11[0x3]{}; // 0x8E5
        float CustomNearClippingPlane{}; // 0x8E8
        bool bUseCustomProjectionMatrix{}; // 0x8EC
        uint8 padding_12[0x3]{}; // 0x8ED
        FMatrix CustomProjectionMatrix{}; // 0x8F0
        bool bEnableClipPlane{}; // 0x930
        uint8 padding_13[0x3]{}; // 0x931
        FVector ClipPlaneBase{}; // 0x934
        FVector ClipPlaneNormal{}; // 0x940
        uint8 bCameraCutThisFrame : 1{}; // 0x94C (0x1)
        uint8 bConsiderUnrenderedOpaquePixelAsFullyTranslucent : 1{}; // 0x94C (0x2)
        uint8 padding_14 : 1{}; // 0x94C (0x4)
        uint8 padding_15 : 1{}; // 0x94C (0x8)
        uint8 padding_16 : 1{}; // 0x94C (0x10)
        uint8 padding_17 : 1{}; // 0x94C (0x20)
        uint8 padding_18 : 1{}; // 0x94C (0x40)
        uint8 padding_19 : 1{}; // 0x94C (0x80)
        uint8 padding_20[0x3]{}; // 0x94D
        bool bDisableFlipCopyGLES{}; // 0x950
        uint8 padding_21[0x1F]{}; // 0x951

        // Functions.
        void RemoveBlendable(TScriptInterface<IBlendableInterface> InBlendableObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent2D:RemoveBlendable", 16)
            UE_COPY_PROPERTY_CUSTOM(InBlendableObject, TScriptInterface<IBlendableInterface>, 0x0)
            UE_CALL_FUNCTION()
        }
        void CaptureScene()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent2D:CaptureScene", 0)
            UE_CALL_FUNCTION()
        }
        void AddOrUpdateBlendable(TScriptInterface<IBlendableInterface> InBlendableObject, float InWeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent2D:AddOrUpdateBlendable", 20)
            UE_COPY_PROPERTY_CUSTOM(InBlendableObject, TScriptInterface<IBlendableInterface>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InWeight, float, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
