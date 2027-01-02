#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/LensFile.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ULensDistortionModelHandlerBase;
    class ULensFile;
    class UMaterialInterface;

    // Super Size: 0x38
    // Size: 0x160 (unaligned: 0x160, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraCalibrationSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        TSoftObjectPtr<ULensFile> StartupLensFile{}; // 0x38
        FIntPoint DisplacementMapResolution{}; // 0x60
        float CalibrationInputTolerance{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x6C
        TMap<TSubclassOf<ULensDistortionModelHandlerBase>, TSoftObjectPtr<UMaterialInterface>> DefaultUndistortionDisplacementMaterials{}; // 0x70
        TMap<TSubclassOf<ULensDistortionModelHandlerBase>, TSoftObjectPtr<UMaterialInterface>> DefaultDistortionDisplacementMaterials{}; // 0xC0
        TMap<TSubclassOf<ULensDistortionModelHandlerBase>, TSoftObjectPtr<UMaterialInterface>> DefaultDistortionMaterials{}; // 0x110

        // Functions.
    };


}
