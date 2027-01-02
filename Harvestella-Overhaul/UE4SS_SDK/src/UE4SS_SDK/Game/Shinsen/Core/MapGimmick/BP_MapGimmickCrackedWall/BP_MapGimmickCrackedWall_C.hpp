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
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapGimmickCrackedWall.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AShinsenCharacter;
    class UArrowComponent;
    class UBoxComponent;
    class UObject;
    class UParticleSystemComponent;
    class UPrimitiveComponent;
    class USceneComponent;
    class UShinsenWidgetMapGimmickRepair;
    class USphereComponent;
    class UStaticMesh;
    class UStaticMeshComponent;

    // Super Size: 0x2A8
    // Size: 0x398 (unaligned: 0x398, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_MapGimmickCrackedWall_C : public WSDK::AShinsenMapGimmickCrackedWall
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2A8
        USceneComponent* FlagPoint{}; // 0x2B0
        USphereComponent* FoundCheckArea{}; // 0x2B8
        UBoxComponent* BlockCollision{}; // 0x2C0
        UStaticMeshComponent* WallMesh{}; // 0x2C8
        UBoxComponent* RepairArea{}; // 0x2D0
        UArrowComponent* Arrow1{}; // 0x2D8
        UStaticMeshComponent* RepairPoint{}; // 0x2E0
        USceneComponent* DefaultSceneRoot{}; // 0x2E8
        UParticleSystemComponent* RepairEmitter{}; // 0x2F0
        FString PauseIDString{}; // 0x2F8
        UShinsenWidgetMapGimmickRepair* RepairWidget{}; // 0x308
        UStaticMesh* LoadMesh{}; // 0x310
        bool bWaitTime{}; // 0x318
        bool bIsMeshLoadEnd{}; // 0x319
        uint8 padding_1[0x6]{}; // 0x31A
        TSoftObjectPtr<UObject> DestroyedMesh{}; // 0x320
        TSoftObjectPtr<UObject> CrackedMesh{}; // 0x348
        TSoftObjectPtr<UObject> Emitter{}; // 0x370

        // Functions.
        void CanPlayerAction(AShinsenCharacter* Player, bool& bCanAction, float& Dist)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:CanPlayerAction", 16)
            UE_COPY_PROPERTY_CUSTOM(Player, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bCanAction, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Dist, float, 0xC)
        }
        void SetPreviewMesh()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:SetPreviewMesh", 0)
            UE_CALL_FUNCTION()
        }
        void GetMiniMapIconInfo(EMapIconType& IconType, FTransform& Transform, int32& SubID, FName& QuestID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:GetMiniMapIconInfo", 76)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconType, EMapIconType, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(SubID, int32, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(QuestID, FName, 0x44)
        }
        FText GetActionText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:GetActionText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_28567869456255DE61DC368A4DE31035(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:OnLoaded_28567869456255DE61DC368A4DE31035", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_29A019B24686EABBFE1AF7AB2C75D6EE(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:OnLoaded_29A019B24686EABBFE1AF7AB2C75D6EE", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_ED3493B544409D43E5FBEABF363AB87B(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:OnLoaded_ED3493B544409D43E5FBEABF363AB87B", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Area_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:BndEvt__Area_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", 168)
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
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:BndEvt__Area_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void InputActionFunction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:InputActionFunction", 0)
            UE_CALL_FUNCTION()
        }
        void CheckFound()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:CheckFound", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__FoundCheckArea_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:BndEvt__FoundCheckArea_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void BndEvt__FoundCheckArea_K2Node_ComponentBoundEvent_3_ComponentEndOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:BndEvt__FoundCheckArea_K2Node_ComponentBoundEvent_3_ComponentEndOverlapSignature__DelegateSignature", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void EventEndWidget(bool bExec)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:EventEndWidget", 1)
            UE_COPY_PROPERTY_CUSTOM(bExec, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void EndFadeOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:EndFadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void EndFadeIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:EndFadeIn", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_MapGimmickCrackedWall(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickCrackedWall.BP_MapGimmickCrackedWall_C:ExecuteUbergraph_BP_MapGimmickCrackedWall", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
