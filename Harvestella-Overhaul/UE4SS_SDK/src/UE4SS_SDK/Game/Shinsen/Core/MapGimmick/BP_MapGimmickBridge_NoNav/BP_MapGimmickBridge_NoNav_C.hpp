#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapIconType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapGimmickBridge.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UBoxComponent;
    class UObject;
    class UParticleSystemComponent;
    class UPrimitiveComponent;
    class USceneComponent;
    class UShinsenWidgetMapGimmickRepair;
    class USphereComponent;
    class UStaticMeshComponent;

    // Super Size: 0x290
    // Size: 0x378 (unaligned: 0x378, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_MapGimmickBridge_NoNav_C : public WSDK::AShinsenMapGimmickBridge
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x290
        UBoxComponent* Box{}; // 0x298
        USceneComponent* RepairedMapIconPoint{}; // 0x2A0
        USphereComponent* FoundArea{}; // 0x2A8
        UStaticMeshComponent* BridgeMesh{}; // 0x2B0
        UStaticMeshComponent* ReachPoint{}; // 0x2B8
        UBoxComponent* Area{}; // 0x2C0
        UStaticMeshComponent* RepairPoint{}; // 0x2C8
        USceneComponent* DefaultSceneRoot{}; // 0x2D0
        UParticleSystemComponent* RepairEmitter{}; // 0x2D8
        float ActionEnableAngleHalf{}; // 0x2E0
        uint8 padding_1[0x4]{}; // 0x2E4
        FString PauseIDString{}; // 0x2E8
        UShinsenWidgetMapGimmickRepair* RepairWidget{}; // 0x2F8
        TSoftObjectPtr<UObject> BrokenMesh{}; // 0x300
        TSoftObjectPtr<UObject> RepairedMesh{}; // 0x328
        TSoftObjectPtr<UObject> Emitter{}; // 0x350

        // Functions.
        void SetPreviewMesh()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickBridge_NoNav.BP_MapGimmickBridge_NoNav_C:SetPreviewMesh", 0)
            UE_CALL_FUNCTION()
        }
        void GetMiniMapIconInfo(EMapIconType& IconType, FTransform& Transform, int32& SubID, FName& QuestID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickBridge_NoNav.BP_MapGimmickBridge_NoNav_C:GetMiniMapIconInfo", 76)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconType, EMapIconType, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(SubID, int32, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(QuestID, FName, 0x44)
        }
        FText GetActionText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickBridge_NoNav.BP_MapGimmickBridge_NoNav_C:GetActionText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickBridge_NoNav.BP_MapGimmickBridge_NoNav_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_26AB7E5D4E64E63C69573A90A7931A9D(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickBridge_NoNav.BP_MapGimmickBridge_NoNav_C:OnLoaded_26AB7E5D4E64E63C69573A90A7931A9D", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_3506FCF040984D26F09841874DD1534B(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickBridge_NoNav.BP_MapGimmickBridge_NoNav_C:OnLoaded_3506FCF040984D26F09841874DD1534B", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_7ACC070C47B5469836CA2C955F371814(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickBridge_NoNav.BP_MapGimmickBridge_NoNav_C:OnLoaded_7ACC070C47B5469836CA2C955F371814", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CheckFound()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickBridge_NoNav.BP_MapGimmickBridge_NoNav_C:CheckFound", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Area_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickBridge_NoNav.BP_MapGimmickBridge_NoNav_C:BndEvt__Area_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void BndEvt__Area_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickBridge_NoNav.BP_MapGimmickBridge_NoNav_C:BndEvt__Area_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void InputActionFunction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickBridge_NoNav.BP_MapGimmickBridge_NoNav_C:InputActionFunction", 0)
            UE_CALL_FUNCTION()
        }
        void EventEndWidget(bool bExec)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickBridge_NoNav.BP_MapGimmickBridge_NoNav_C:EventEndWidget", 1)
            UE_COPY_PROPERTY_CUSTOM(bExec, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__SphereFoundCheckArea_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickBridge_NoNav.BP_MapGimmickBridge_NoNav_C:BndEvt__SphereFoundCheckArea_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void BndEvt__SphereFoundCheckArea_K2Node_ComponentBoundEvent_3_ComponentEndOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickBridge_NoNav.BP_MapGimmickBridge_NoNav_C:BndEvt__SphereFoundCheckArea_K2Node_ComponentBoundEvent_3_ComponentEndOverlapSignature__DelegateSignature", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickBridge_NoNav.BP_MapGimmickBridge_NoNav_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickBridge_NoNav.BP_MapGimmickBridge_NoNav_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void EndFadeOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickBridge_NoNav.BP_MapGimmickBridge_NoNav_C:EndFadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void EndFadeIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickBridge_NoNav.BP_MapGimmickBridge_NoNav_C:EndFadeIn", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickBridge_NoNav.BP_MapGimmickBridge_NoNav_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_MapGimmickBridge_NoNav(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickBridge_NoNav.BP_MapGimmickBridge_NoNav_C:ExecuteUbergraph_BP_MapGimmickBridge_NoNav", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
