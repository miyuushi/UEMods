#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterJobType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBPFL_Job_C : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void GetJobType(FString& JobID, UObject* __WorldContext, ECharacterJobType& JobType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/BPFL_Job.BPFL_Job_C:GetJobType", 25)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Job/Blueprints/BPFL_Job.Default__BPFL_Job_C")
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(JobType, ECharacterJobType, 0x18)
        }
    };


}
