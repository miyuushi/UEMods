#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>

namespace WSDK
{
    class UParticleSystemComponent;
    class USceneComponent;

    // Super Size: 0x220
    // Size: 0x258 (unaligned: 0x254, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_FarmHarvestItem_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x220
        UParticleSystemComponent* ParticleSystem{}; // 0x228
        USceneComponent* DefaultSceneRoot{}; // 0x230
        FVector Velocity{}; // 0x238
        FVector Acceleration{}; // 0x244
        float Period{}; // 0x250

        // Functions.
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmHarvestItem.BP_FarmHarvestItem_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmHarvestItem.BP_FarmHarvestItem_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void EventDestroySelf()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmHarvestItem.BP_FarmHarvestItem_C:EventDestroySelf", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_FarmHarvestItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmHarvestItem.BP_FarmHarvestItem_C:ExecuteUbergraph_BP_FarmHarvestItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
