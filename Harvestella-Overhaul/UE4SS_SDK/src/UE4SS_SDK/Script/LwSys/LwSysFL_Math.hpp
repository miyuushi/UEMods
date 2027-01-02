#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ULwSysFL_Math : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static int32 ToInt32(int64& InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:ToInt32", 12)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InValue, int64, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static bool ToggleBool(bool& bInOutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:ToggleBool", 2)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bInOutValue, bool, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static void SetRandomSeedDayTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:SetRandomSeedDayTime", 0)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetRandomSeed(int32 InSeed0, int32 InSeed1, int32 InSeed2, int32 InSeed3)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:SetRandomSeed", 16)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InSeed0, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSeed1, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InSeed2, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InSeed3, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PlusEqualVectorInt(FVector& InOutValue, int32 InAddValue, FVector& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:PlusEqualVectorInt", 28)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InAddValue, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector, 0x10)
        }
        static void PlusEqualVectorFloat(FVector& InOutValue, float InAddValue, FVector& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:PlusEqualVectorFloat", 28)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InAddValue, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector, 0x10)
        }
        static void PlusEqualVector2DFloat(FVector2D& InOutValue, float InAddValue, FVector2D& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:PlusEqualVector2DFloat", 20)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InAddValue, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector2D, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector2D, 0xC)
        }
        static void PlusEqualVector2D(FVector2D& InOutValue, FVector2D InAddValue, FVector2D& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:PlusEqualVector2D", 24)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InAddValue.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InAddValue.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector2D, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector2D, 0x10)
        }
        static void PlusEqualVector(FVector& InOutValue, FVector InAddValue, FVector& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:PlusEqualVector", 36)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_VECTOR(InAddValue, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector, 0x18)
        }
        static void PlusEqualInt(int32& InOutValue, int32 InAddValue, int32& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:PlusEqualInt", 12)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InAddValue, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, int32, 0x8)
        }
        static void PlusEqualFloat(float& InOutValue, float InAddValue, float& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:PlusEqualFloat", 12)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InAddValue, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, float, 0x8)
        }
        static void MultEqualVectorInt(FVector& InOutValue, int32 InMultValue, FVector& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:MultEqualVectorInt", 28)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InMultValue, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector, 0x10)
        }
        static void MultEqualVectorFloat(FVector& InOutValue, float InMultValue, FVector& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:MultEqualVectorFloat", 28)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InMultValue, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector, 0x10)
        }
        static void MultEqualVector2DFloat(FVector2D& InOutValue, float InMultValue, FVector2D& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:MultEqualVector2DFloat", 20)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InMultValue, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector2D, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector2D, 0xC)
        }
        static void MultEqualVector2D(FVector2D& InOutValue, FVector2D InMultValue, FVector2D& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:MultEqualVector2D", 24)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InMultValue.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InMultValue.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector2D, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector2D, 0x10)
        }
        static void MultEqualVector(FVector& InOutValue, FVector InMultValue, FVector& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:MultEqualVector", 36)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_VECTOR(InMultValue, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector, 0x18)
        }
        static void MultEqualInt(int32& InOutValue, int32 InMultValue, int32& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:MultEqualInt", 12)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InMultValue, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, int32, 0x8)
        }
        static void MultEqualFloat(float& InOutValue, float InMultValue, float& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:MultEqualFloat", 12)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InMultValue, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, float, 0x8)
        }
        static FVector MinVector(FVector& InOutValue, FVector InCompare)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:MinVector", 36)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_VECTOR(InCompare, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static void MinusEqualVectorInt(FVector& InOutValue, int32 InSubValue, FVector& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:MinusEqualVectorInt", 28)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InSubValue, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector, 0x10)
        }
        static void MinusEqualVectorFloat(FVector& InOutValue, float InSubValue, FVector& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:MinusEqualVectorFloat", 28)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InSubValue, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector, 0x10)
        }
        static void MinusEqualVector2DFloat(FVector2D& InOutValue, float InSubValue, FVector2D& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:MinusEqualVector2DFloat", 20)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InSubValue, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector2D, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector2D, 0xC)
        }
        static void MinusEqualVector2D(FVector2D& InOutValue, FVector2D InSubValue, FVector2D& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:MinusEqualVector2D", 24)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InSubValue.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InSubValue.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector2D, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector2D, 0x10)
        }
        static void MinusEqualVector(FVector& InOutValue, FVector InSubValue, FVector& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:MinusEqualVector", 36)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_VECTOR(InSubValue, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector, 0x18)
        }
        static void MinusEqualInt(int32& InOutValue, int32 InSubValue, int32& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:MinusEqualInt", 12)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InSubValue, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, int32, 0x8)
        }
        static void MinusEqualFloat(float& InOutValue, float InSubValue, float& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:MinusEqualFloat", 12)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InSubValue, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, float, 0x8)
        }
        static FVector MaxVector(FVector& InOutValue, FVector InCompare)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:MaxVector", 36)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_VECTOR(InCompare, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static FVector GetVectorFloatMin()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:GetVectorFloatMin", 12)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        static FVector GetVectorFloatMax()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:GetVectorFloatMax", 12)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        static FVector GetRandomVectorSphere(float InRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:GetRandomVectorSphere", 16)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InRadius, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        static FVector2D GetRandomVector2D(FVector2D InMin, FVector2D InMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:GetRandomVector2D", 24)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InMin.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InMin.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InMax.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InMax.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x10)
        }
        static FVector GetRandomVector(FVector InMin, FVector InMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:GetRandomVector", 36)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_VECTOR(InMin, 0x0)
            UE_COPY_VECTOR(InMax, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static void GetRandomSeed(int32& OutSeed0, int32& OutSeed1, int32& OutSeed2, int32& OutSeed3)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:GetRandomSeed", 16)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSeed0, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSeed1, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSeed2, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSeed3, int32, 0xC)
        }
        static int32 GetRandomS32()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:GetRandomS32", 4)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static FVector GetRandomRangeVectorSphere(float InRadiusMin, float InRadiusMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:GetRandomRangeVectorSphere", 20)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InRadiusMin, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRadiusMax, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        static int32 GetRandomRangeS32(int32 InMin, int32 InMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:GetRandomRangeS32", 12)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InMin, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMax, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static float GetRandomRangeF32(float InMin, float InMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:GetRandomRangeF32", 12)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InMin, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMax, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static FVector2D GetRandomRangeCircularSector(float InOriginDeg, float InDeg, float InLengthMin, float InLengthMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:GetRandomRangeCircularSector", 24)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InOriginDeg, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDeg, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InLengthMin, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InLengthMax, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x10)
        }
        static FVector2D GetRandomRangeCircle(float InRadiusMin, float InRadiusMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:GetRandomRangeCircle", 16)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InRadiusMin, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRadiusMax, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x8)
        }
        static float GetRandomF32()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:GetRandomF32", 4)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static FVector2D GetRandomCircularSector(float InOriginDeg, float InDeg, float InLength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:GetRandomCircularSector", 20)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InOriginDeg, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDeg, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InLength, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0xC)
        }
        static FVector2D GetRandomCircle(float InRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:GetRandomCircle", 12)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InRadius, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x4)
        }
        static bool GetRandomBool()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:GetRandomBool", 1)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static void DivEqualVectorInt(FVector& InOutValue, int32 InDivValue, FVector& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:DivEqualVectorInt", 28)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InDivValue, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector, 0x10)
        }
        static void DivEqualVectorFloat(FVector& InOutValue, float InDivValue, FVector& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:DivEqualVectorFloat", 28)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InDivValue, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector, 0x10)
        }
        static void DivEqualVector2DFloat(FVector2D& InOutValue, float InDivValue, FVector2D& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:DivEqualVector2DFloat", 20)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InDivValue, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector2D, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector2D, 0xC)
        }
        static void DivEqualVector2D(FVector2D& InOutValue, FVector2D InDivValue, FVector2D& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:DivEqualVector2D", 24)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InDivValue.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InDivValue.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector2D, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector2D, 0x10)
        }
        static void DivEqualVector(FVector& InOutValue, FVector InDivValue, FVector& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:DivEqualVector", 36)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_VECTOR(InDivValue, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector, 0x18)
        }
        static void DivEqualInt(int32& InOutValue, int32 InDivValue, int32& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:DivEqualInt", 12)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InDivValue, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, int32, 0x8)
        }
        static void DivEqualFloat(float& InOutValue, float InDivValue, float& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Math:DivEqualFloat", 12)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Math")
            UE_COPY_PROPERTY_CUSTOM(InDivValue, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, float, 0x8)
        }
    };


}
