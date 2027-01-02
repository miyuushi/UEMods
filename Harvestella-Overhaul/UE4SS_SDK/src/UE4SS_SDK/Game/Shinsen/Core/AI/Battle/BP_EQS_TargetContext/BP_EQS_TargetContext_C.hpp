#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryContext_BlueprintBase.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x30
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_EQS_TargetContext_C : public WSDK::UEnvQueryContext_BlueprintBase
    {
    public:
        // Properties.

        // Functions.
        void ProvideSingleActor(UObject* QuerierObject, AActor* QuerierActor, AActor*& ResultingActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/AI/Battle/BP_EQS_TargetContext.BP_EQS_TargetContext_C:ProvideSingleActor", 24)
            UE_COPY_PROPERTY_CUSTOM(QuerierObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(QuerierActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ResultingActor, AActor*, 0x10)
        }
    };


}
