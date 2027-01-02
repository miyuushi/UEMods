#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UCalibrationPointComponent;
    class UMaterialInterface;
    class USceneComponent;
    class UStaticMesh;

    // Super Size: 0x220
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API ACameraCalibrationCheckerboard : public WSDK::AActor
    {
    public:
        // Properties.
        USceneComponent* Root{}; // 0x220
        UCalibrationPointComponent* TopLeft{}; // 0x228
        UCalibrationPointComponent* TopRight{}; // 0x230
        UCalibrationPointComponent* BottomLeft{}; // 0x238
        UCalibrationPointComponent* BottomRight{}; // 0x240
        UCalibrationPointComponent* Center{}; // 0x248
        int32 NumCornerRows{}; // 0x250
        int32 NumCornerCols{}; // 0x254
        float SquareSideLength{}; // 0x258
        float Thickness{}; // 0x25C
        UStaticMesh* CubeMesh{}; // 0x260
        UMaterialInterface* OddCubeMaterial{}; // 0x268
        UMaterialInterface* EvenCubeMaterial{}; // 0x270

        // Functions.
        void Rebuild()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraCalibrationCore.CameraCalibrationCheckerboard:Rebuild", 0)
            UE_CALL_FUNCTION()
        }
    };


}
