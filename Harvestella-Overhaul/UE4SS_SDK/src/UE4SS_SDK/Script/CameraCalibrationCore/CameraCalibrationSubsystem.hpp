#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/DistortionHandlerPicker.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/LensFilePicker.hpp>
#include <UE4SS_SDK/Script/Engine/EngineSubsystem.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCameraCalibrationStep;
    class UCameraNodalOffsetAlgo;
    class UCineCameraComponent;
    class ULensDistortionModelHandlerBase;
    class ULensFile;
    class ULensModel;

    // Super Size: 0x30
    // Size: 0x220 (unaligned: 0x220, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraCalibrationSubsystem : public WSDK::UEngineSubsystem
    {
    public:
        // Properties.
        ULensFile* DefaultLensFile{}; // 0x30
        TMap<FName, TSubclassOf<ULensModel>> LensModelMap{}; // 0x38
        TMap<FName, TSubclassOf<UCameraNodalOffsetAlgo>> CameraNodalOffsetAlgosMap{}; // 0x88
        TMap<FName, TSubclassOf<UCameraCalibrationStep>> CameraCalibrationStepsMap{}; // 0xD8
        uint8 padding_1[0xF8]{}; // 0x128

        // Functions.
        void UnregisterDistortionModelHandler(UCineCameraComponent* Component, ULensDistortionModelHandlerBase* Handler)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.CameraCalibrationSubsystem:UnregisterDistortionModelHandler", 16)
            UE_COPY_PROPERTY_CUSTOM(Component, UCineCameraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Handler, ULensDistortionModelHandlerBase*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetDefaultLensFile(ULensFile* NewDefaultLensFile)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.CameraCalibrationSubsystem:SetDefaultLensFile", 8)
            UE_COPY_PROPERTY_CUSTOM(NewDefaultLensFile, ULensFile*, 0x0)
            UE_CALL_FUNCTION()
        }
        TSubclassOf<ULensModel> GetRegisteredLensModel(FName ModelName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.CameraCalibrationSubsystem:GetRegisteredLensModel", 16)
            UE_COPY_PROPERTY_CUSTOM(ModelName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSubclassOf<ULensModel>, 0x8)
        }
        ULensFile* GetLensFile(FLensFilePicker& Picker)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.CameraCalibrationSubsystem:GetLensFile", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Picker, FLensFilePicker, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(ULensFile*, 0x10)
        }
        TArray<ULensDistortionModelHandlerBase*> GetDistortionModelHandlers(UCineCameraComponent* Component)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.CameraCalibrationSubsystem:GetDistortionModelHandlers", 24)
            UE_COPY_PROPERTY_CUSTOM(Component, UCineCameraComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<ULensDistortionModelHandlerBase*>, 0x8)
        }
        ULensFile* GetDefaultLensFile()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.CameraCalibrationSubsystem:GetDefaultLensFile", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULensFile*, 0x0)
        }
        TArray<FName> GetCameraNodalOffsetAlgos()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.CameraCalibrationSubsystem:GetCameraNodalOffsetAlgos", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        TSubclassOf<UCameraNodalOffsetAlgo> GetCameraNodalOffsetAlgo(FName Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.CameraCalibrationSubsystem:GetCameraNodalOffsetAlgo", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSubclassOf<UCameraNodalOffsetAlgo>, 0x8)
        }
        TArray<FName> GetCameraCalibrationSteps()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.CameraCalibrationSubsystem:GetCameraCalibrationSteps", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        TSubclassOf<UCameraCalibrationStep> GetCameraCalibrationStep(FName Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.CameraCalibrationSubsystem:GetCameraCalibrationStep", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSubclassOf<UCameraCalibrationStep>, 0x8)
        }
        ULensDistortionModelHandlerBase* FindOrCreateDistortionModelHandler(FDistortionHandlerPicker& DistortionHandlerPicker, TSubclassOf<ULensModel> LensModelClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.CameraCalibrationSubsystem:FindOrCreateDistortionModelHandler", 56)
            UE_COPY_PROPERTY_CUSTOM(LensModelClass, TSubclassOf<ULensModel>, 0x28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DistortionHandlerPicker, FDistortionHandlerPicker, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(ULensDistortionModelHandlerBase*, 0x30)
        }
        ULensDistortionModelHandlerBase* FindDistortionModelHandler(FDistortionHandlerPicker& DistortionHandlerPicker, bool bUpdatePicker)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.CameraCalibrationSubsystem:FindDistortionModelHandler", 56)
            UE_COPY_PROPERTY_CUSTOM(bUpdatePicker, bool, 0x28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DistortionHandlerPicker, FDistortionHandlerPicker, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(ULensDistortionModelHandlerBase*, 0x30)
        }
    };


}
