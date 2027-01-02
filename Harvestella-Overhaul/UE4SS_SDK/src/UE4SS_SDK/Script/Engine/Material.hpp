#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/ColorMaterialInput.hpp>
#include <UE4SS_SDK/Script/Engine/EBlendMode.hpp>
#include <UE4SS_SDK/Script/Engine/EBlendableLocation.hpp>
#include <UE4SS_SDK/Script/Engine/EDecalBlendMode.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialDecalResponse.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialDomain.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialShadingModel.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialShadingRate.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialStencilCompare.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialTessellationMode.hpp>
#include <UE4SS_SDK/Script/Engine/ERefractionMode.hpp>
#include <UE4SS_SDK/Script/Engine/ETranslucencyLightingMode.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialAttributesInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialCachedExpressionData.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialShadingModelField.hpp>
#include <UE4SS_SDK/Script/Engine/ScalarMaterialInput.hpp>
#include <UE4SS_SDK/Script/Engine/ShadingModelMaterialInput.hpp>
#include <UE4SS_SDK/Script/Engine/VectorMaterialInput.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UPhysicalMaterial;
    class UPhysicalMaterialMask;

    // Super Size: 0x88
    // Size: 0x490 (unaligned: 0x490, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterial : public WSDK::UMaterialInterface
    {
    public:
        // Properties.
        UPhysicalMaterial* PhysMaterial{}; // 0x88
        UPhysicalMaterialMask* PhysMaterialMask{}; // 0x90
        UPhysicalMaterial* PhysicalMaterialMap[8]{}; // 0x98
        FScalarMaterialInput Metallic{}; // 0xD8
        FScalarMaterialInput Specular{}; // 0xEC
        FScalarMaterialInput Anisotropy{}; // 0x100
        FVectorMaterialInput Normal{}; // 0x114
        FVectorMaterialInput Tangent{}; // 0x128
        FColorMaterialInput EmissiveColor{}; // 0x13C
        TEnumAsByte<EMaterialDomain> MaterialDomain{}; // 0x150
        TEnumAsByte<EBlendMode> BlendMode{}; // 0x151
        TEnumAsByte<EDecalBlendMode> DecalBlendMode{}; // 0x152
        TEnumAsByte<EMaterialDecalResponse> MaterialDecalResponse{}; // 0x153
        TEnumAsByte<EMaterialShadingModel> ShadingModel{}; // 0x154
        uint8 bCastDynamicShadowAsMasked : 1{}; // 0x155 (0x1)
        uint8 padding_1 : 1{}; // 0x155 (0x2)
        uint8 padding_2 : 1{}; // 0x155 (0x4)
        uint8 padding_3 : 1{}; // 0x155 (0x8)
        uint8 padding_4 : 1{}; // 0x155 (0x10)
        uint8 padding_5 : 1{}; // 0x155 (0x20)
        uint8 padding_6 : 1{}; // 0x155 (0x40)
        uint8 padding_7 : 1{}; // 0x155 (0x80)
        FMaterialShadingModelField ShadingModels{}; // 0x156
        float OpacityMaskClipValue{}; // 0x158
        FVectorMaterialInput WorldPositionOffset{}; // 0x15C
        FScalarMaterialInput Refraction{}; // 0x170
        FMaterialAttributesInput MaterialAttributes{}; // 0x184
        FScalarMaterialInput PixelDepthOffset{}; // 0x19C
        FShadingModelMaterialInput ShadingModelFromMaterialExpression{}; // 0x1B0
        FScalarMaterialInput SSAO{}; // 0x1C4
        FScalarMaterialInput SelfShadowMask{}; // 0x1D8
        FScalarMaterialInput BackShadow{}; // 0x1EC
        FScalarMaterialInput ShadingLUTIndex{}; // 0x200
        uint8 bEnableSeparateTranslucency : 1{}; // 0x214 (0x1)
        uint8 bEnableResponsiveAA : 1{}; // 0x214 (0x2)
        uint8 bScreenSpaceReflections : 1{}; // 0x214 (0x4)
        uint8 bContactShadows : 1{}; // 0x214 (0x8)
        uint8 TwoSided : 1{}; // 0x214 (0x10)
        uint8 DitheredLODTransition : 1{}; // 0x214 (0x20)
        uint8 DitherOpacityMask : 1{}; // 0x214 (0x40)
        uint8 bAllowNegativeEmissiveColor : 1{}; // 0x214 (0x80)
        TEnumAsByte<ETranslucencyLightingMode> TranslucencyLightingMode{}; // 0x215
        uint8 bEnableMobileSeparateTranslucency : 1{}; // 0x216 (0x1)
        uint8 padding_8 : 1{}; // 0x216 (0x2)
        uint8 padding_9 : 1{}; // 0x216 (0x4)
        uint8 padding_10 : 1{}; // 0x216 (0x8)
        uint8 padding_11 : 1{}; // 0x216 (0x10)
        uint8 padding_12 : 1{}; // 0x216 (0x20)
        uint8 padding_13 : 1{}; // 0x216 (0x40)
        uint8 padding_14 : 1{}; // 0x216 (0x80)
        uint8 padding_15[0x1]{}; // 0x217
        int32 NumCustomizedUVs{}; // 0x218
        float TranslucencyDirectionalLightingIntensity{}; // 0x21C
        float TranslucentShadowDensityScale{}; // 0x220
        float TranslucentSelfShadowDensityScale{}; // 0x224
        float TranslucentSelfShadowSecondDensityScale{}; // 0x228
        float TranslucentSelfShadowSecondOpacity{}; // 0x22C
        float TranslucentBackscatteringExponent{}; // 0x230
        FLinearColor TranslucentMultipleScatteringExtinction{}; // 0x234
        float TranslucentShadowStartOffset{}; // 0x244
        uint8 bDisableDepthTest : 1{}; // 0x248 (0x1)
        uint8 bWriteOnlyAlpha : 1{}; // 0x248 (0x2)
        uint8 bGenerateSphericalParticleNormals : 1{}; // 0x248 (0x4)
        uint8 bTangentSpaceNormal : 1{}; // 0x248 (0x8)
        uint8 bUseEmissiveForDynamicAreaLighting : 1{}; // 0x248 (0x10)
        uint8 bBlockGI : 1{}; // 0x248 (0x20)
        uint8 bUsedAsSpecialEngineMaterial : 1{}; // 0x248 (0x40)
        uint8 bUsedWithSkeletalMesh : 1{}; // 0x248 (0x80)
        uint8 bUsedWithEditorCompositing : 1{}; // 0x249 (0x1)
        uint8 bUsedWithParticleSprites : 1{}; // 0x249 (0x2)
        uint8 bUsedWithBeamTrails : 1{}; // 0x249 (0x4)
        uint8 bUsedWithMeshParticles : 1{}; // 0x249 (0x8)
        uint8 bUsedWithNiagaraSprites : 1{}; // 0x249 (0x10)
        uint8 bUsedWithNiagaraRibbons : 1{}; // 0x249 (0x20)
        uint8 bUsedWithNiagaraMeshParticles : 1{}; // 0x249 (0x40)
        uint8 bUsedWithGeometryCache : 1{}; // 0x249 (0x80)
        uint8 bUsedWithStaticLighting : 1{}; // 0x24A (0x1)
        uint8 bUsedWithMorphTargets : 1{}; // 0x24A (0x2)
        uint8 bUsedWithSplineMeshes : 1{}; // 0x24A (0x4)
        uint8 bUsedWithInstancedStaticMeshes : 1{}; // 0x24A (0x8)
        uint8 bUsedWithGeometryCollections : 1{}; // 0x24A (0x10)
        uint8 bUsesDistortion : 1{}; // 0x24A (0x20)
        uint8 bUsedWithClothing : 1{}; // 0x24A (0x40)
        uint8 padding_16 : 1{}; // 0x24A (0x80)
        uint8 padding_17[0x1]{}; // 0x24B
        uint8 bUsedWithWater : 1{}; // 0x24C (0x1)
        uint8 bUsedWithHairStrands : 1{}; // 0x24C (0x2)
        uint8 bUsedWithLidarPointCloud : 1{}; // 0x24C (0x4)
        uint8 bUsedWithVirtualHeightfieldMesh : 1{}; // 0x24C (0x8)
        uint8 padding_18 : 1{}; // 0x24C (0x10)
        uint8 padding_19 : 1{}; // 0x24C (0x20)
        uint8 padding_20 : 1{}; // 0x24C (0x40)
        uint8 padding_21 : 1{}; // 0x24C (0x80)
        uint8 padding_22[0x3]{}; // 0x24D
        uint8 bUsedWithUI : 1{}; // 0x250 (0x1)
        uint8 bAutomaticallySetUsageInEditor : 1{}; // 0x250 (0x2)
        uint8 bFullyRough : 1{}; // 0x250 (0x4)
        uint8 bUseFullPrecision : 1{}; // 0x250 (0x8)
        uint8 bUseLightmapDirectionality : 1{}; // 0x250 (0x10)
        uint8 bUseAlphaToCoverage : 1{}; // 0x250 (0x20)
        uint8 padding_23 : 1{}; // 0x250 (0x40)
        uint8 padding_24 : 1{}; // 0x250 (0x80)
        uint8 padding_25[0x3]{}; // 0x251
        uint8 bForwardRenderUsePreintegratedGFForSimpleIBL : 1{}; // 0x254 (0x1)
        uint8 padding_26 : 1{}; // 0x254 (0x2)
        uint8 padding_27 : 1{}; // 0x254 (0x4)
        uint8 padding_28 : 1{}; // 0x254 (0x8)
        uint8 padding_29 : 1{}; // 0x254 (0x10)
        uint8 padding_30 : 1{}; // 0x254 (0x20)
        uint8 padding_31 : 1{}; // 0x254 (0x40)
        uint8 padding_32 : 1{}; // 0x254 (0x80)
        uint8 padding_33[0x3]{}; // 0x255
        uint8 bUseHQForwardReflections : 1{}; // 0x258 (0x1)
        uint8 bForwardBlendsSkyLightCubemaps : 1{}; // 0x258 (0x2)
        uint8 bUsePlanarForwardReflections : 1{}; // 0x258 (0x4)
        uint8 bNormalCurvatureToRoughness : 1{}; // 0x258 (0x8)
        uint8 padding_34 : 1{}; // 0x258 (0x10)
        uint8 padding_35 : 1{}; // 0x258 (0x20)
        uint8 padding_36 : 1{}; // 0x258 (0x40)
        uint8 padding_37 : 1{}; // 0x258 (0x80)
        TEnumAsByte<EMaterialTessellationMode> D3D11TessellationMode{}; // 0x259
        uint8 bEnableCrackFreeDisplacement : 1{}; // 0x25A (0x1)
        uint8 bEnableAdaptiveTessellation : 1{}; // 0x25A (0x2)
        uint8 AllowTranslucentCustomDepthWrites : 1{}; // 0x25A (0x4)
        uint8 Wireframe : 1{}; // 0x25A (0x8)
        uint8 WriteDepthToTranslucentMaterial : 1{}; // 0x25A (0x10)
        uint8 padding_38 : 1{}; // 0x25A (0x20)
        uint8 padding_39 : 1{}; // 0x25A (0x40)
        uint8 padding_40 : 1{}; // 0x25A (0x80)
        TEnumAsByte<EMaterialShadingRate> ShadingRate{}; // 0x25B
        uint8 bCanMaskedBeAssumedOpaque : 1{}; // 0x25C (0x1)
        uint8 bIsMasked : 1{}; // 0x25C (0x2)
        uint8 bIsPreviewMaterial : 1{}; // 0x25C (0x4)
        uint8 bIsFunctionPreviewMaterial : 1{}; // 0x25C (0x8)
        uint8 bUseMaterialAttributes : 1{}; // 0x25C (0x10)
        uint8 bCastRayTracedShadows : 1{}; // 0x25C (0x20)
        uint8 bUseTranslucencyVertexFog : 1{}; // 0x25C (0x40)
        uint8 bApplyCloudFogging : 1{}; // 0x25C (0x80)
        uint8 bIsSky : 1{}; // 0x25D (0x1)
        uint8 bComputeFogPerPixel : 1{}; // 0x25D (0x2)
        uint8 bOutputTranslucentVelocity : 1{}; // 0x25D (0x4)
        uint8 bAllowDevelopmentShaderCompile : 1{}; // 0x25D (0x8)
        uint8 bIsMaterialEditorStatsMaterial : 1{}; // 0x25D (0x10)
        uint8 padding_41 : 1{}; // 0x25D (0x20)
        uint8 padding_42 : 1{}; // 0x25D (0x40)
        uint8 padding_43 : 1{}; // 0x25D (0x80)
        TEnumAsByte<EBlendableLocation> BlendableLocation{}; // 0x25E
        uint8 BlendableOutputAlpha : 1{}; // 0x25F (0x1)
        uint8 bEnableStencilTest : 1{}; // 0x25F (0x2)
        uint8 padding_44 : 1{}; // 0x25F (0x4)
        uint8 padding_45 : 1{}; // 0x25F (0x8)
        uint8 padding_46 : 1{}; // 0x25F (0x10)
        uint8 padding_47 : 1{}; // 0x25F (0x20)
        uint8 padding_48 : 1{}; // 0x25F (0x40)
        uint8 padding_49 : 1{}; // 0x25F (0x80)
        TEnumAsByte<EMaterialStencilCompare> StencilCompare{}; // 0x260
        uint8 StencilRefValue{}; // 0x261
        TEnumAsByte<ERefractionMode> RefractionMode{}; // 0x262
        uint8 padding_50[0x1]{}; // 0x263
        int32 BlendablePriority{}; // 0x264
        uint8 bIsBlendable : 1{}; // 0x268 (0x1)
        uint8 padding_51 : 1{}; // 0x268 (0x2)
        uint8 padding_52 : 1{}; // 0x268 (0x4)
        uint8 padding_53 : 1{}; // 0x268 (0x8)
        uint8 padding_54 : 1{}; // 0x268 (0x10)
        uint8 padding_55 : 1{}; // 0x268 (0x20)
        uint8 padding_56 : 1{}; // 0x268 (0x40)
        uint8 padding_57 : 1{}; // 0x268 (0x80)
        uint8 padding_58[0x3]{}; // 0x269
        uint32 UsageFlagWarnings{}; // 0x26C
        float RefractionDepthBias{}; // 0x270
        FGuid StateId{}; // 0x274
        float MaxDisplacement{}; // 0x284
        uint8 padding_59[0x30]{}; // 0x288
        FMaterialCachedExpressionData CachedExpressionData{}; // 0x2B8

        // Functions.
    };


}
