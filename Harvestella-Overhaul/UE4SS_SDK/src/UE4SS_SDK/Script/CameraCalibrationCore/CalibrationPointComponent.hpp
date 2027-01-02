#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/ECalibrationPointVisualization.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/ProceduralMeshComponent/ProceduralMeshComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x4E0
    // Size: 0x540 (unaligned: 0x540, alignment: 0x10)
    class RC_UE4SS_SDK_API UCalibrationPointComponent : public WSDK::UProceduralMeshComponent
    {
    public:
        // Properties.
        TMap<FString, FVector> SubPoints{}; // 0x4E0
        bool bVisualizePointsInEditor{}; // 0x530
        uint8 padding_1[0x3]{}; // 0x531
        float PointVisualizationScale{}; // 0x534
        TEnumAsByte<ECalibrationPointVisualization> VisualizationShape{}; // 0x538
        uint8 padding_2[0x7]{}; // 0x539

        // Functions.
        void RebuildVertices()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.CalibrationPointComponent:RebuildVertices", 0)
            UE_CALL_FUNCTION()
        }
        bool NamespacedSubpointName(FString& InSubpointName, FString& OutNamespacedName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.CalibrationPointComponent:NamespacedSubpointName", 33)
            UE_COPY_PROPERTY_CUSTOM(InSubpointName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNamespacedName, FString, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool GetWorldLocation(FString& InPointName, FVector& OutLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.CalibrationPointComponent:GetWorldLocation", 29)
            UE_COPY_PROPERTY_CUSTOM(InPointName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLocation, FVector, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        void GetNamespacedPointNames(TArray<FString>& OutNamespacedNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.CalibrationPointComponent:GetNamespacedPointNames", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNamespacedNames, TArray<FString>, 0x0)
        }
    };


}
