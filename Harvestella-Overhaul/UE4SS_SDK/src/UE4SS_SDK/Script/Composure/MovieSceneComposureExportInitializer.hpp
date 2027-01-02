#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class ACompositingElement;
    class USceneCaptureComponent2D;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneComposureExportInitializer : public WSDK::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28

        // Functions.
        void ExportSceneCaptureBuffers(ACompositingElement* CompShotElement, USceneCaptureComponent2D* SceneCapture, TArray<FString>& BuffersToExport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.MovieSceneComposureExportInitializer:ExportSceneCaptureBuffers", 32)
            UE_COPY_PROPERTY_CUSTOM(CompShotElement, ACompositingElement*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SceneCapture, USceneCaptureComponent2D*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BuffersToExport, TArray<FString>, 0x10)
        }
    };


}
