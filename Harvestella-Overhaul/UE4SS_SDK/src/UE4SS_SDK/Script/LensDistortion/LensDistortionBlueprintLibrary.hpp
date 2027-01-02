#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/LensDistortion/LensDistortionCameraModel.hpp>

namespace WSDK
{
    class UObject;
    class UTextureRenderTarget2D;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ULensDistortionBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool NotEqual_CompareLensDistortionModels(FLensDistortionCameraModel& A, FLensDistortionCameraModel& B)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LensDistortion.LensDistortionBlueprintLibrary:NotEqual_CompareLensDistortionModels", 73)
            UE_SET_STATIC_SELF("/Script/LensDistortion.Default__LensDistortionBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FLensDistortionCameraModel, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(B, FLensDistortionCameraModel, 0x24)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x48)
        }
        static void GetUndistortOverscanFactor(FLensDistortionCameraModel& CameraModel, float DistortedHorizontalFOV, float DistortedAspectRatio, float& UndistortOverscanFactor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LensDistortion.LensDistortionBlueprintLibrary:GetUndistortOverscanFactor", 48)
            UE_SET_STATIC_SELF("/Script/LensDistortion.Default__LensDistortionBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(DistortedHorizontalFOV, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(DistortedAspectRatio, float, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraModel, FLensDistortionCameraModel, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(UndistortOverscanFactor, float, 0x2C)
        }
        static bool EqualEqual_CompareLensDistortionModels(FLensDistortionCameraModel& A, FLensDistortionCameraModel& B)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LensDistortion.LensDistortionBlueprintLibrary:EqualEqual_CompareLensDistortionModels", 73)
            UE_SET_STATIC_SELF("/Script/LensDistortion.Default__LensDistortionBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FLensDistortionCameraModel, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(B, FLensDistortionCameraModel, 0x24)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x48)
        }
        static void DrawUVDisplacementToRenderTarget(UObject* WorldContextObject, FLensDistortionCameraModel& CameraModel, float DistortedHorizontalFOV, float DistortedAspectRatio, float UndistortOverscanFactor, UTextureRenderTarget2D* OutputRenderTarget, float OutputMultiply, float OutputAdd)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LensDistortion.LensDistortionBlueprintLibrary:DrawUVDisplacementToRenderTarget", 72)
            UE_SET_STATIC_SELF("/Script/LensDistortion.Default__LensDistortionBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DistortedHorizontalFOV, float, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(DistortedAspectRatio, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(UndistortOverscanFactor, float, 0x34)
            UE_COPY_PROPERTY_CUSTOM(OutputRenderTarget, UTextureRenderTarget2D*, 0x38)
            UE_COPY_PROPERTY_CUSTOM(OutputMultiply, float, 0x40)
            UE_COPY_PROPERTY_CUSTOM(OutputAdd, float, 0x44)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraModel, FLensDistortionCameraModel, 0x8)
        }
    };


}
