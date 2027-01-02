#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapChangeArea.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UArrowComponent;
    class UParticleSystemComponent;
    class UPrimitiveComponent;
    class USceneComponent;
    class USplineComponent;
    class UTextRenderComponent;
    class UWidgetComponent;

    // Super Size: 0x298
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_MapChangeArea_C : public WSDK::AShinsenMapChangeArea
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x298
        USceneComponent* EmitterScene{}; // 0x2A0
        UArrowComponent* Arrow{}; // 0x2A8
        USplineComponent* Spline{}; // 0x2B0
        UWidgetComponent* Widget{}; // 0x2B8
        UTextRenderComponent* TextRender{}; // 0x2C0
        bool bInnerArea{}; // 0x2C8
        bool bEnableBorderLine{}; // 0x2C9
        uint8 padding_1[0x2]{}; // 0x2CA
        float BorderInterval{}; // 0x2CC
        TArray<UParticleSystemComponent*> EmitterArray{}; // 0x2D0

        // Functions.
        void DebugSetAreaText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_MapChangeArea.BP_MapChangeArea_C:DebugSetAreaText", 0)
            UE_CALL_FUNCTION()
        }
        void CheckExecEvent(bool& bBusyEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_MapChangeArea.BP_MapChangeArea_C:CheckExecEvent", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bBusyEvent, bool, 0x0)
        }
        void ReleaseBorderEmitter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_MapChangeArea.BP_MapChangeArea_C:ReleaseBorderEmitter", 0)
            UE_CALL_FUNCTION()
        }
        void InitBorderEmitter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_MapChangeArea.BP_MapChangeArea_C:InitBorderEmitter", 0)
            UE_CALL_FUNCTION()
        }
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_MapChangeArea.BP_MapChangeArea_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_MapChangeArea.BP_MapChangeArea_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__CollisionComponent_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_MapChangeArea.BP_MapChangeArea_C:BndEvt__CollisionComponent_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void BndEvt__CollisionComponent_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_MapChangeArea.BP_MapChangeArea_C:BndEvt__CollisionComponent_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnInputAction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_MapChangeArea.BP_MapChangeArea_C:OnInputAction", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_MapChangeArea.BP_MapChangeArea_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionFunction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_MapChangeArea.BP_MapChangeArea_C:InputActionFunction", 0)
            UE_CALL_FUNCTION()
        }
        void AdjustSplineTransform()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_MapChangeArea.BP_MapChangeArea_C:AdjustSplineTransform", 0)
            UE_CALL_FUNCTION()
        }
        void SetVisibleAreaChangeLine(bool bVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_MapChangeArea.BP_MapChangeArea_C:SetVisibleAreaChangeLine", 1)
            UE_COPY_PROPERTY_CUSTOM(bVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveDestroyed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_MapChangeArea.BP_MapChangeArea_C:ReceiveDestroyed", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_MapChangeArea(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_MapChangeArea.BP_MapChangeArea_C:ExecuteUbergraph_BP_MapChangeArea", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
