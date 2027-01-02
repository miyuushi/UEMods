#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/ComposurePostMoveSettings.hpp>
#include <UE4SS_SDK/Script/Composure/ComposureUVMapSettings.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Matrix.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ACompositingElement;
    class APlayerCameraManager;
    class UCameraComponent;
    class UComposurePlayerCompositingTarget;
    class UMaterialInstanceDynamic;
    class UObject;
    class USceneCaptureComponent2D;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UComposureBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetUVMapSettingsToMaterialParameters(FComposureUVMapSettings& UVMapSettings, UMaterialInstanceDynamic* Material)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureBlueprintLibrary:SetUVMapSettingsToMaterialParameters", 168)
            UE_SET_STATIC_SELF("/Script/Composure.Default__ComposureBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInstanceDynamic*, 0xA0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UVMapSettings, FComposureUVMapSettings, 0x0)
        }
        static void RequestRedrawComposureViewport()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureBlueprintLibrary:RequestRedrawComposureViewport", 0)
            UE_SET_STATIC_SELF("/Script/Composure.Default__ComposureBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static bool RenameComposureElement(FName OriginalElementName, FName NewElementName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureBlueprintLibrary:RenameComposureElement", 17)
            UE_SET_STATIC_SELF("/Script/Composure.Default__ComposureBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(OriginalElementName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewElementName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static void RefreshComposureElementList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureBlueprintLibrary:RefreshComposureElementList", 0)
            UE_SET_STATIC_SELF("/Script/Composure.Default__ComposureBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsComposureElementDrawing(ACompositingElement* CompElement)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureBlueprintLibrary:IsComposureElementDrawing", 9)
            UE_SET_STATIC_SELF("/Script/Composure.Default__ComposureBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(CompElement, ACompositingElement*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void InvertUVDisplacementMapEncodingParameters(FVector2D& In, FVector2D& out)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureBlueprintLibrary:InvertUVDisplacementMapEncodingParameters", 16)
            UE_SET_STATIC_SELF("/Script/Composure.Default__ComposureBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(In, FVector2D, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(out, FVector2D, 0x8)
        }
        static void GetRedGreenUVFactorsFromChromaticAberration(float ChromaticAberrationAmount, FVector2D& RedGreenUVFactors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureBlueprintLibrary:GetRedGreenUVFactorsFromChromaticAberration", 12)
            UE_SET_STATIC_SELF("/Script/Composure.Default__ComposureBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ChromaticAberrationAmount, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RedGreenUVFactors, FVector2D, 0x4)
        }
        static void GetProjectionMatrixFromPostMoveSettings(FComposurePostMoveSettings& PostMoveSettings, float HorizontalFOVAngle, float AspectRatio, FMatrix& ProjectionMatrix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureBlueprintLibrary:GetProjectionMatrixFromPostMoveSettings", 96)
            UE_SET_STATIC_SELF("/Script/Composure.Default__ComposureBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(HorizontalFOVAngle, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(AspectRatio, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PostMoveSettings, FComposurePostMoveSettings, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ProjectionMatrix, FMatrix, 0x20)
        }
        static void GetPlayerDisplayGamma(APlayerCameraManager* PlayerCameraManager, float& DisplayGamma)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureBlueprintLibrary:GetPlayerDisplayGamma", 12)
            UE_SET_STATIC_SELF("/Script/Composure.Default__ComposureBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(PlayerCameraManager, APlayerCameraManager*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DisplayGamma, float, 0x8)
        }
        static void GetCroppingUVTransformationMatrixFromPostMoveSettings(FComposurePostMoveSettings& PostMoveSettings, float AspectRatio, FMatrix& CropingUVTransformationMatrix, FMatrix& UncropingUVTransformationMatrix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureBlueprintLibrary:GetCroppingUVTransformationMatrixFromPostMoveSettings", 160)
            UE_SET_STATIC_SELF("/Script/Composure.Default__ComposureBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(AspectRatio, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PostMoveSettings, FComposurePostMoveSettings, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(CropingUVTransformationMatrix, FMatrix, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(UncropingUVTransformationMatrix, FMatrix, 0x60)
        }
        static ACompositingElement* GetComposureElement(FName ElementName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureBlueprintLibrary:GetComposureElement", 16)
            UE_SET_STATIC_SELF("/Script/Composure.Default__ComposureBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ElementName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACompositingElement*, 0x8)
        }
        static void DeleteComposureElementAndChildren(FName ElementToDelete)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureBlueprintLibrary:DeleteComposureElementAndChildren", 8)
            UE_SET_STATIC_SELF("/Script/Composure.Default__ComposureBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ElementToDelete, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static UComposurePlayerCompositingTarget* CreatePlayerCompositingTarget(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureBlueprintLibrary:CreatePlayerCompositingTarget", 16)
            UE_SET_STATIC_SELF("/Script/Composure.Default__ComposureBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UComposurePlayerCompositingTarget*, 0x8)
        }
        static ACompositingElement* CreateComposureElement(FName ElementName, TSubclassOf<ACompositingElement> ClassType, AActor* LevelContext)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureBlueprintLibrary:CreateComposureElement", 32)
            UE_SET_STATIC_SELF("/Script/Composure.Default__ComposureBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ElementName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ClassType, TSubclassOf<ACompositingElement>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LevelContext, AActor*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACompositingElement*, 0x18)
        }
        static void CopyCameraSettingsToSceneCapture(UCameraComponent* SrcCamera, USceneCaptureComponent2D* DstCaptureComponent, float OriginalFocalLength, float OverscanFactor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureBlueprintLibrary:CopyCameraSettingsToSceneCapture", 24)
            UE_SET_STATIC_SELF("/Script/Composure.Default__ComposureBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(SrcCamera, UCameraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DstCaptureComponent, USceneCaptureComponent2D*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OriginalFocalLength, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OverscanFactor, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool AttachComposureElement(FName ParentName, FName ChildName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureBlueprintLibrary:AttachComposureElement", 17)
            UE_SET_STATIC_SELF("/Script/Composure.Default__ComposureBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ParentName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChildName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
