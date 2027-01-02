#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/EFieldFalloffType.hpp>
#include <UE4SS_SDK/Script/Chaos/EWaveFunctionType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/FieldSystemEngine/FieldNodeFloat.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UWaveScalar;

    // Super Size: 0xB0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWaveScalar : public WSDK::UFieldNodeFloat
    {
    public:
        // Properties.
        float Magnitude{}; // 0xB0
        FVector Position{}; // 0xB4
        float Wavelength{}; // 0xC0
        float Period{}; // 0xC4
        TEnumAsByte<EWaveFunctionType> Function{}; // 0xC8
        TEnumAsByte<EFieldFalloffType> Falloff{}; // 0xC9
        uint8 padding_1[0x6]{}; // 0xCA

        // Functions.
        UWaveScalar* SetWaveScalar(float Magnitude, FVector Position, float Wavelength, float Period, float Time, TEnumAsByte<EWaveFunctionType> Function, TEnumAsByte<EFieldFalloffType> Falloff)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.WaveScalar:SetWaveScalar", 40)
            UE_COPY_PROPERTY_CUSTOM(Magnitude, float, 0x0)
            UE_COPY_VECTOR(Position, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Wavelength, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Period, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Function, TEnumAsByte<EWaveFunctionType>, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(Falloff, TEnumAsByte<EFieldFalloffType>, 0x1D)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWaveScalar*, 0x20)
        }
    };


}
