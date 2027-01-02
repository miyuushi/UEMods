#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/LwSys/LwSysCameraShakeParam.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenCameraShakeType.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class APlayerController;
    class UObject;
    class UShinsenCameraShake;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenFL_CameraShake : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void StopCameraShake(APlayerController* InPlyaerController, UShinsenCameraShake* InInstance, bool bInImmediately)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_CameraShake:StopCameraShake", 17)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_CameraShake")
            UE_COPY_PROPERTY_CUSTOM(InPlyaerController, APlayerController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstance, UShinsenCameraShake*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInImmediately, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StopAllTypeCameraShake(APlayerController* InPlyaerController, EShinsenCameraShakeType InType, bool bInImmediately)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_CameraShake:StopAllTypeCameraShake", 10)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_CameraShake")
            UE_COPY_PROPERTY_CUSTOM(InPlyaerController, APlayerController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InType, EShinsenCameraShakeType, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInImmediately, bool, 0x9)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StopAllCameraShake(APlayerController* InPlyaerController, bool bInImmediately)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_CameraShake:StopAllCameraShake", 9)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_CameraShake")
            UE_COPY_PROPERTY_CUSTOM(InPlyaerController, APlayerController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInImmediately, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static UShinsenCameraShake* PlayCameraShakeSimple(APlayerController* InPlyaerController, float InTime, float InScale, EShinsenCameraShakeType InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_CameraShake:PlayCameraShakeSimple", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_CameraShake")
            UE_COPY_PROPERTY_CUSTOM(InPlyaerController, APlayerController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InScale, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InType, EShinsenCameraShakeType, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenCameraShake*, 0x18)
        }
        static UShinsenCameraShake* PlayCameraShake(APlayerController* InPlyaerController, FLwSysCameraShakeParam& InParam, EShinsenCameraShakeType InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_CameraShake:PlayCameraShake", 96)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_CameraShake")
            UE_COPY_PROPERTY_CUSTOM(InPlyaerController, APlayerController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InType, EShinsenCameraShakeType, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParam, FLwSysCameraShakeParam, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UShinsenCameraShake*, 0x58)
        }
        static UClass* GetCameraShakeClass(EShinsenCameraShakeType InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_CameraShake:GetCameraShakeClass", 16)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_CameraShake")
            UE_COPY_PROPERTY_CUSTOM(InType, EShinsenCameraShakeType, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UClass*, 0x8)
        }
    };


}
