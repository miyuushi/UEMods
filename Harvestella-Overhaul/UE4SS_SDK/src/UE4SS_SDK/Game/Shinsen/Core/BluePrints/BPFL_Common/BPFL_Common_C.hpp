#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FText.hpp>

namespace WSDK::BluePrints
{
    class UObject;
    class UWBP_FadeMask_C;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBPFL_Common_C : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void GetTimeText(FDateTime& DateTime, UObject* __WorldContext, FText& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BPFL_Common.BPFL_Common_C:GetTimeText", 40)
            UE_SET_STATIC_SELF("/Game/Shinsen/Core/BluePrints/BPFL_Common.Default__BPFL_Common_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DateTime, FDateTime, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x10)
        }
        static void EnableWeatherParticle(UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BPFL_Common.BPFL_Common_C:EnableWeatherParticle", 8)
            UE_SET_STATIC_SELF("/Game/Shinsen/Core/BluePrints/BPFL_Common.Default__BPFL_Common_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void GetFade(UObject* __WorldContext, UWBP_FadeMask_C*& Output_Get)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BPFL_Common.BPFL_Common_C:GetFade", 16)
            UE_SET_STATIC_SELF("/Game/Shinsen/Core/BluePrints/BPFL_Common.Default__BPFL_Common_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Output_Get, UWBP_FadeMask_C*, 0x8)
        }
        static void IsFadeBusy(UObject* __WorldContext, bool& bBusy)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BPFL_Common.BPFL_Common_C:IsFadeBusy", 9)
            UE_SET_STATIC_SELF("/Game/Shinsen/Core/BluePrints/BPFL_Common.Default__BPFL_Common_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bBusy, bool, 0x8)
        }
        static void FadeOut(FLinearColor Color, float Time, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BPFL_Common.BPFL_Common_C:FadeOut", 32)
            UE_SET_STATIC_SELF("/Game/Shinsen/Core/BluePrints/BPFL_Common.Default__BPFL_Common_C")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FadeIn(FLinearColor Color, float Time, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BPFL_Common.BPFL_Common_C:FadeIn", 32)
            UE_SET_STATIC_SELF("/Game/Shinsen/Core/BluePrints/BPFL_Common.Default__BPFL_Common_C")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisableWeatherParticle(UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BPFL_Common.BPFL_Common_C:DisableWeatherParticle", 8)
            UE_SET_STATIC_SELF("/Game/Shinsen/Core/BluePrints/BPFL_Common.Default__BPFL_Common_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
