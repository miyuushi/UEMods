#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/EyeTracker/EyeTrackerGazeData.hpp>
#include <UE4SS_SDK/Script/EyeTracker/EyeTrackerStereoGazeData.hpp>

namespace WSDK
{
    class APlayerController;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UEyeTrackerFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetEyeTrackedPlayer(APlayerController* PlayerController)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EyeTracker.EyeTrackerFunctionLibrary:SetEyeTrackedPlayer", 8)
            UE_SET_STATIC_SELF("/Script/EyeTracker.Default__EyeTrackerFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsStereoGazeDataAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EyeTracker.EyeTrackerFunctionLibrary:IsStereoGazeDataAvailable", 1)
            UE_SET_STATIC_SELF("/Script/EyeTracker.Default__EyeTrackerFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsEyeTrackerConnected()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EyeTracker.EyeTrackerFunctionLibrary:IsEyeTrackerConnected", 1)
            UE_SET_STATIC_SELF("/Script/EyeTracker.Default__EyeTrackerFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool GetStereoGazeData(FEyeTrackerStereoGazeData& OutGazeData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EyeTracker.EyeTrackerFunctionLibrary:GetStereoGazeData", 65)
            UE_SET_STATIC_SELF("/Script/EyeTracker.Default__EyeTrackerFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutGazeData, FEyeTrackerStereoGazeData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
        static bool GetGazeData(FEyeTrackerGazeData& OutGazeData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EyeTracker.EyeTrackerFunctionLibrary:GetGazeData", 41)
            UE_SET_STATIC_SELF("/Script/EyeTracker.Default__EyeTrackerFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutGazeData, FEyeTrackerGazeData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
    };


}
