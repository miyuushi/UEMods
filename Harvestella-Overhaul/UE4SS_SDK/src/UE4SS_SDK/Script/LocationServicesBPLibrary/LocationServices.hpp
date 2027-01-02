#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/LocationServicesBPLibrary/ELocationAccuracy.hpp>
#include <UE4SS_SDK/Script/LocationServicesBPLibrary/LocationServicesData.hpp>

namespace WSDK
{
    class ULocationServicesImpl;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ULocationServices : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool StopLocationServices()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LocationServicesBPLibrary.LocationServices:StopLocationServices", 1)
            UE_SET_STATIC_SELF("/Script/LocationServicesBPLibrary.Default__LocationServices")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool StartLocationServices()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LocationServicesBPLibrary.LocationServices:StartLocationServices", 1)
            UE_SET_STATIC_SELF("/Script/LocationServicesBPLibrary.Default__LocationServices")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsLocationAccuracyAvailable(ELocationAccuracy Accuracy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LocationServicesBPLibrary.LocationServices:IsLocationAccuracyAvailable", 2)
            UE_SET_STATIC_SELF("/Script/LocationServicesBPLibrary.Default__LocationServices")
            UE_COPY_PROPERTY_CUSTOM(Accuracy, ELocationAccuracy, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static bool InitLocationServices(ELocationAccuracy Accuracy, float UpdateFrequency, float MinDistanceFilter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LocationServicesBPLibrary.LocationServices:InitLocationServices", 13)
            UE_SET_STATIC_SELF("/Script/LocationServicesBPLibrary.Default__LocationServices")
            UE_COPY_PROPERTY_CUSTOM(Accuracy, ELocationAccuracy, 0x0)
            UE_COPY_PROPERTY_CUSTOM(UpdateFrequency, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(MinDistanceFilter, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static ULocationServicesImpl* GetLocationServicesImpl()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LocationServicesBPLibrary.LocationServices:GetLocationServicesImpl", 8)
            UE_SET_STATIC_SELF("/Script/LocationServicesBPLibrary.Default__LocationServices")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULocationServicesImpl*, 0x0)
        }
        static FLocationServicesData GetLastKnownLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LocationServicesBPLibrary.LocationServices:GetLastKnownLocation", 24)
            UE_SET_STATIC_SELF("/Script/LocationServicesBPLibrary.Default__LocationServices")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLocationServicesData, 0x0)
        }
        static bool AreLocationServicesEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LocationServicesBPLibrary.LocationServices:AreLocationServicesEnabled", 1)
            UE_SET_STATIC_SELF("/Script/LocationServicesBPLibrary.Default__LocationServices")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
