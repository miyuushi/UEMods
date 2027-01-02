#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;

    // Super Size: 0xB0
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_MS_0203Effect_Component_C : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xB0
        TMap<int32, UMaterialInterface*> RestoreMaterial{}; // 0xB8
        TArray<UMaterialInstanceDynamic*> MI_Effect{}; // 0x108
        float Time{}; // 0x118
        uint8 padding_1[0x4]{}; // 0x11C
        UCurveFloat* Position{}; // 0x120
        UCurveFloat* Power{}; // 0x128

        // Functions.
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Effects/BP_MS_0203Effect_Component.BP_MS_0203Effect_Component_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Effects/BP_MS_0203Effect_Component.BP_MS_0203Effect_Component_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_MS_0203Effect_Component(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Effects/BP_MS_0203Effect_Component.BP_MS_0203Effect_Component_C:ExecuteUbergraph_BP_MS_0203Effect_Component", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
