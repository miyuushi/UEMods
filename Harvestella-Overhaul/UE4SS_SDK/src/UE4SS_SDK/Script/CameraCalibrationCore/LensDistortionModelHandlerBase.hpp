#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/LensDistortionState.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ULensModel;
    class UMaterialInstanceDynamic;
    class UTextureRenderTarget2D;

    // Super Size: 0x28
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API ULensDistortionModelHandlerBase : public WSDK::UObject
    {
    public:
        // Properties.
        TSubclassOf<ULensModel> LensModelClass{}; // 0x28
        UMaterialInstanceDynamic* DistortionPostProcessMID{}; // 0x30
        FLensDistortionState CurrentState{}; // 0x38
        FString DisplayName{}; // 0x58
        float OverscanFactor{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x6C
        UMaterialInstanceDynamic* UndistortionDisplacementMapMID{}; // 0x70
        UMaterialInstanceDynamic* DistortionDisplacementMapMID{}; // 0x78
        UTextureRenderTarget2D* UndistortionDisplacementMapRT{}; // 0x80
        UTextureRenderTarget2D* DistortionDisplacementMapRT{}; // 0x88
        FGuid DistortionProducerID{}; // 0x90
        uint8 padding_2[0x8]{}; // 0xA0

        // Functions.
        void SetDistortionState(FLensDistortionState& InNewState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensDistortionModelHandlerBase:SetDistortionState", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InNewState, FLensDistortionState, 0x0)
        }
        bool IsModelSupported(TSubclassOf<ULensModel>& ModelToSupport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensDistortionModelHandlerBase:IsModelSupported", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModelToSupport, TSubclassOf<ULensModel>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        UTextureRenderTarget2D* GetUndistortionDisplacementMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensDistortionModelHandlerBase:GetUndistortionDisplacementMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTextureRenderTarget2D*, 0x0)
        }
        UTextureRenderTarget2D* GetDistortionDisplacementMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.LensDistortionModelHandlerBase:GetDistortionDisplacementMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTextureRenderTarget2D*, 0x0)
        }
    };


}
