#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayCameras/MatineeCameraShake.hpp>
#include <UE4SS_SDK/Script/LwSys/LwSysCameraShakeParam.hpp>

namespace WSDK
{
    class APlayerController;
    class ULwSysCameraShake;

    // Super Size: 0x1B0
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x10)
    class RC_UE4SS_SDK_API ULwSysCameraShake : public WSDK::UMatineeCameraShake
    {
    public:
        // Properties.

        // Functions.
        static void StopCameraShakeFromCameraManager(APlayerController* InPlyaerController, ULwSysCameraShake* Instance, bool bInImmediately)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysCameraShake:StopCameraShakeFromCameraManager", 17)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysCameraShake")
            UE_COPY_PROPERTY_CUSTOM(InPlyaerController, APlayerController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instance, ULwSysCameraShake*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInImmediately, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StopCameraShake(APlayerController* InPlyaerController, bool bInImmediately)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysCameraShake:StopCameraShake", 9)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysCameraShake")
            UE_COPY_PROPERTY_CUSTOM(InPlyaerController, APlayerController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInImmediately, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static ULwSysCameraShake* PlayCameraShakeFromCameraManager(APlayerController* InPlyaerController, FLwSysCameraShakeParam& InParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysCameraShake:PlayCameraShakeFromCameraManager", 88)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysCameraShake")
            UE_COPY_PROPERTY_CUSTOM(InPlyaerController, APlayerController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParam, FLwSysCameraShakeParam, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(ULwSysCameraShake*, 0x50)
        }
        static void PlayCameraShake(APlayerController* InPlyaerController, FLwSysCameraShakeParam& InParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysCameraShake:PlayCameraShake", 80)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysCameraShake")
            UE_COPY_PROPERTY_CUSTOM(InPlyaerController, APlayerController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParam, FLwSysCameraShakeParam, 0x8)
        }
    };


}
