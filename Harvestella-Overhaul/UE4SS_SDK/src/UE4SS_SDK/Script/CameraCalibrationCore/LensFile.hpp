#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/DistortionInfo.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/DistortionPointInfo.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/DistortionTable.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/ELensDataCategory.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/ELensDataMode.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/EncodersTable.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/FocalLengthInfo.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/FocalLengthPointInfo.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/FocalLengthTable.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/ImageCenterInfo.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/ImageCenterPointInfo.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/ImageCenterTable.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/LensInfo.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/NodalOffsetPointInfo.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/NodalOffsetTable.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/NodalPointOffset.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/STMapInfo.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/STMapPointInfo.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/STMapTable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class ULensDistortionModelHandlerBase;
    class UTextureRenderTarget2D;

    // Super Size: 0x28
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API ULensFile : public WSDK::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FLensInfo LensInfo{}; // 0x30
        ELensDataMode DataMode{}; // 0x60
        uint8 padding_2[0x7]{}; // 0x61
        TMap<FString, FString> UserMetadata{}; // 0x68
        FEncodersTable EncodersTable{}; // 0xB8
        FDistortionTable DistortionTable{}; // 0x1B8
        FFocalLengthTable FocalLengthTable{}; // 0x1D8
        FImageCenterTable ImageCenterTable{}; // 0x1F8
        FNodalOffsetTable NodalOffsetTable{}; // 0x218
        FSTMapTable STMapTable{}; // 0x238
        uint8 padding_3[0x10]{}; // 0x258
        TArray<UTextureRenderTarget2D*> UndistortionDisplacementMapHolders{}; // 0x268
        TArray<UTextureRenderTarget2D*> DistortionDisplacementMapHolders{}; // 0x278

        // Functions.
        void RemoveZoomPoint(ELensDataCategory InDataCategory, float InFocus, float InZoom)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:RemoveZoomPoint", 12)
            UE_COPY_PROPERTY_CUSTOM(InDataCategory, ELensDataCategory, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFocus, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InZoom, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void RemoveFocusPoint(ELensDataCategory InDataCategory, float InFocus)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:RemoveFocusPoint", 8)
            UE_COPY_PROPERTY_CUSTOM(InDataCategory, ELensDataCategory, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFocus, float, 0x4)
            UE_CALL_FUNCTION()
        }
        bool HasSamples(ELensDataCategory InDataCategory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:HasSamples", 2)
            UE_COPY_PROPERTY_CUSTOM(InDataCategory, ELensDataCategory, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool HasIrisEncoderMapping()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:HasIrisEncoderMapping", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasFocusEncoderMapping()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:HasFocusEncoderMapping", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TArray<FSTMapPointInfo> GetSTMapPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:GetSTMapPoints", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FSTMapPointInfo>, 0x0)
        }
        bool GetSTMapPoint(float InFocus, float InZoom, FSTMapInfo& OutSTMapInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:GetSTMapPoint", 17)
            UE_COPY_PROPERTY_CUSTOM(InFocus, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InZoom, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSTMapInfo, FSTMapInfo, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        TArray<FNodalOffsetPointInfo> GetNodalOffsetPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:GetNodalOffsetPoints", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FNodalOffsetPointInfo>, 0x0)
        }
        bool GetNodalOffsetPoint(float InFocus, float InZoom, FNodalPointOffset& OutNodalPointOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:GetNodalOffsetPoint", 49)
            UE_COPY_PROPERTY_CUSTOM(InFocus, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InZoom, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNodalPointOffset, FNodalPointOffset, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        TArray<FImageCenterPointInfo> GetImageCenterPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:GetImageCenterPoints", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FImageCenterPointInfo>, 0x0)
        }
        bool GetImageCenterPoint(float InFocus, float InZoom, FImageCenterInfo& OutImageCenterInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:GetImageCenterPoint", 17)
            UE_COPY_PROPERTY_CUSTOM(InFocus, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InZoom, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutImageCenterInfo, FImageCenterInfo, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        TArray<FFocalLengthPointInfo> GetFocalLengthPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:GetFocalLengthPoints", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FFocalLengthPointInfo>, 0x0)
        }
        bool GetFocalLengthPoint(float InFocus, float InZoom, FFocalLengthInfo& OutFocalLengthInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:GetFocalLengthPoint", 17)
            UE_COPY_PROPERTY_CUSTOM(InFocus, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InZoom, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutFocalLengthInfo, FFocalLengthInfo, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        TArray<FDistortionPointInfo> GetDistortionPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:GetDistortionPoints", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FDistortionPointInfo>, 0x0)
        }
        bool GetDistortionPoint(float InFocus, float InZoom, FDistortionInfo& OutDistortionInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:GetDistortionPoint", 25)
            UE_COPY_PROPERTY_CUSTOM(InFocus, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InZoom, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDistortionInfo, FDistortionInfo, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        float EvaluateNormalizedIris(float InNormalizedValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:EvaluateNormalizedIris", 8)
            UE_COPY_PROPERTY_CUSTOM(InNormalizedValue, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        float EvaluateNormalizedFocus(float InNormalizedValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:EvaluateNormalizedFocus", 8)
            UE_COPY_PROPERTY_CUSTOM(InNormalizedValue, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        bool EvaluateNodalPointOffset(float InFocus, float InZoom, FNodalPointOffset& OutEvaluatedValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:EvaluateNodalPointOffset", 49)
            UE_COPY_PROPERTY_CUSTOM(InFocus, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InZoom, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutEvaluatedValue, FNodalPointOffset, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        bool EvaluateImageCenterParameters(float InFocus, float InZoom, FImageCenterInfo& OutEvaluatedValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:EvaluateImageCenterParameters", 17)
            UE_COPY_PROPERTY_CUSTOM(InFocus, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InZoom, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutEvaluatedValue, FImageCenterInfo, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool EvaluateFocalLength(float InFocus, float InZoom, FFocalLengthInfo& OutEvaluatedValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:EvaluateFocalLength", 17)
            UE_COPY_PROPERTY_CUSTOM(InFocus, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InZoom, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutEvaluatedValue, FFocalLengthInfo, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool EvaluateDistortionParameters(float InFocus, float InZoom, FDistortionInfo& OutEvaluatedValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:EvaluateDistortionParameters", 25)
            UE_COPY_PROPERTY_CUSTOM(InFocus, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InZoom, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutEvaluatedValue, FDistortionInfo, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool EvaluateDistortionData(float InFocus, float InZoom, FVector2D InFilmback, ULensDistortionModelHandlerBase* InLensHandler)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:EvaluateDistortionData", 25)
            UE_COPY_PROPERTY_CUSTOM(InFocus, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InZoom, float, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InFilmback.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InFilmback.Y, 0x8, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InLensHandler, ULensDistortionModelHandlerBase*, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        void ClearData(ELensDataCategory InDataCategory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:ClearData", 1)
            UE_COPY_PROPERTY_CUSTOM(InDataCategory, ELensDataCategory, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:ClearAll", 0)
            UE_CALL_FUNCTION()
        }
        void AddSTMapPoint(float NewFocus, float NewZoom, FSTMapInfo& NewPoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:AddSTMapPoint", 16)
            UE_COPY_PROPERTY_CUSTOM(NewFocus, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewZoom, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewPoint, FSTMapInfo, 0x8)
        }
        void AddNodalOffsetPoint(float NewFocus, float NewZoom, FNodalPointOffset& NewPoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:AddNodalOffsetPoint", 48)
            UE_COPY_PROPERTY_CUSTOM(NewFocus, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewZoom, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewPoint, FNodalPointOffset, 0x10)
        }
        void AddImageCenterPoint(float NewFocus, float NewZoom, FImageCenterInfo& NewPoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:AddImageCenterPoint", 16)
            UE_COPY_PROPERTY_CUSTOM(NewFocus, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewZoom, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewPoint, FImageCenterInfo, 0x8)
        }
        void AddFocalLengthPoint(float NewFocus, float NewZoom, FFocalLengthInfo& NewFocalLength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:AddFocalLengthPoint", 16)
            UE_COPY_PROPERTY_CUSTOM(NewFocus, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewZoom, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewFocalLength, FFocalLengthInfo, 0x8)
        }
        void AddDistortionPoint(float NewFocus, float NewZoom, FDistortionInfo& NewPoint, FFocalLengthInfo& NewFocalLength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensFile:AddDistortionPoint", 32)
            UE_COPY_PROPERTY_CUSTOM(NewFocus, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewZoom, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewPoint, FDistortionInfo, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewFocalLength, FFocalLengthInfo, 0x18)
        }
    };


}
