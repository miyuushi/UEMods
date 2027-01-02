#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ESceneCapturePrimitiveRenderMode.hpp>
#include <UE4SS_SDK/Script/Engine/ESceneCaptureSource.hpp>
#include <UE4SS_SDK/Script/Engine/EngineShowFlagsSetting.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UPrimitiveComponent;

    // Super Size: 0x200
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneCaptureComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        ESceneCapturePrimitiveRenderMode PrimitiveRenderMode{}; // 0x1F8
        TEnumAsByte<ESceneCaptureSource> CaptureSource{}; // 0x1F9
        uint8 bCaptureEveryFrame : 1{}; // 0x1FA (0x1)
        uint8 bCaptureOnMovement : 1{}; // 0x1FA (0x2)
        uint8 padding_1 : 1{}; // 0x1FA (0x4)
        uint8 padding_2 : 1{}; // 0x1FA (0x8)
        uint8 padding_3 : 1{}; // 0x1FA (0x10)
        uint8 padding_4 : 1{}; // 0x1FA (0x20)
        uint8 padding_5 : 1{}; // 0x1FA (0x40)
        uint8 padding_6 : 1{}; // 0x1FA (0x80)
        bool bAlwaysPersistRenderingState{}; // 0x1FB
        uint8 padding_7[0x4]{}; // 0x1FC
        TArray<TWeakObjectPtr<UPrimitiveComponent>> HiddenComponents{}; // 0x200
        TArray<AActor*> HiddenActors{}; // 0x210
        TArray<TWeakObjectPtr<UPrimitiveComponent>> ShowOnlyComponents{}; // 0x220
        TArray<AActor*> ShowOnlyActors{}; // 0x230
        float LODDistanceFactor{}; // 0x240
        float MaxViewDistanceOverride{}; // 0x244
        int32 CaptureSortPriority{}; // 0x248
        bool bUseRayTracingIfEnabled{}; // 0x24C
        uint8 padding_8[0x3]{}; // 0x24D
        TArray<FEngineShowFlagsSetting> ShowFlagSettings{}; // 0x250
        uint8 padding_9[0x30]{}; // 0x260
        FString ProfilingEventName{}; // 0x290
        uint8 padding_10[0x10]{}; // 0x2A0

        // Functions.
        void ShowOnlyComponent(UPrimitiveComponent* InComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent:ShowOnlyComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(InComponent, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowOnlyActorComponents(AActor* InActor, bool bIncludeFromChildActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent:ShowOnlyActorComponents", 9)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeFromChildActors, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCaptureSortPriority(int32 NewCaptureSortPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent:SetCaptureSortPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewCaptureSortPriority, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveShowOnlyComponent(UPrimitiveComponent* InComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent:RemoveShowOnlyComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(InComponent, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveShowOnlyActorComponents(AActor* InActor, bool bIncludeFromChildActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent:RemoveShowOnlyActorComponents", 9)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeFromChildActors, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void HideComponent(UPrimitiveComponent* InComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent:HideComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(InComponent, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideActorComponents(AActor* InActor, bool bIncludeFromChildActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent:HideActorComponents", 9)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeFromChildActors, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ClearShowOnlyComponents()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent:ClearShowOnlyComponents", 0)
            UE_CALL_FUNCTION()
        }
        void ClearHiddenComponents()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent:ClearHiddenComponents", 0)
            UE_CALL_FUNCTION()
        }
    };


}
