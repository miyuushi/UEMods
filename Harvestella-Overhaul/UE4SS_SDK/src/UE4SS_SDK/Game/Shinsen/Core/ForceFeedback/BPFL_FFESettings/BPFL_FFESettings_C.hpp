#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Shinsen/EForceFeedbackType.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBPFL_FFESettings_C : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void GetDoubleBreakFFB(UObject* __WorldContext, EForceFeedbackType& Type, float& Time)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/ForceFeedback/BPFL_FFESettings.BPFL_FFESettings_C:GetDoubleBreakFFB", 16)
            UE_SET_STATIC_SELF("/Game/Shinsen/Core/ForceFeedback/BPFL_FFESettings.Default__BPFL_FFESettings_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Type, EForceFeedbackType, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Time, float, 0xC)
        }
        static void GetBreakFFB(UObject* __WorldContext, EForceFeedbackType& Type, float& Time)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/ForceFeedback/BPFL_FFESettings.BPFL_FFESettings_C:GetBreakFFB", 16)
            UE_SET_STATIC_SELF("/Game/Shinsen/Core/ForceFeedback/BPFL_FFESettings.Default__BPFL_FFESettings_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Type, EForceFeedbackType, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Time, float, 0xC)
        }
    };


}
