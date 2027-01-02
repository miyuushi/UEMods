#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/DistortionHandlerPicker.hpp>
#include <UE4SS_SDK/Script/Composure/CompositingElement.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class USceneCaptureComponent2D;

    // Super Size: 0x510
    // Size: 0x558 (unaligned: 0x558, alignment: 0x8)
    class RC_UE4SS_SDK_API ACompositingCaptureBase : public WSDK::ACompositingElement
    {
    public:
        // Properties.
        USceneCaptureComponent2D* SceneCaptureComponent2D{}; // 0x510
        bool bApplyDistortion{}; // 0x518
        uint8 padding_1[0x7]{}; // 0x519
        FDistortionHandlerPicker DistortionSource{}; // 0x520
        float OverscanFactor{}; // 0x548
        float OriginalFocalLength{}; // 0x54C
        UMaterialInstanceDynamic* LastDistortionMID{}; // 0x550

        // Functions.
        void UpdateDistortion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingCaptureBase:UpdateDistortion", 0)
            UE_CALL_FUNCTION()
        }
    };


}
