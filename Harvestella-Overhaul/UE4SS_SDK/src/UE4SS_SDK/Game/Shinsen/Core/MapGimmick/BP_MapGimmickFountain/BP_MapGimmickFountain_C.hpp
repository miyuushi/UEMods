#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSeadHandleBP.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapIconType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapGimmickFountain.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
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
    class UMaterialInstanceDynamic;
    class UNiagaraComponent;
    class UObject;
    class UParticleSystemComponent;
    class UPrimitiveComponent;
    class USceneComponent;
    class UShinsenWidgetMapGimmickRepair;
    class USphereComponent;
    class UStaticMeshComponent;

    // Super Size: 0x2A8
    // Size: 0x488 (unaligned: 0x488, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_MapGimmickFountain_C : public WSDK::AShinsenMapGimmickFountain
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2A8
        UParticleSystemComponent* PS_Kirakira_101{}; // 0x2B0
        UStaticMeshComponent* WaterSurface{}; // 0x2B8
        USphereComponent* FoundCheckArea{}; // 0x2C0
        UStaticMeshComponent* Fountain{}; // 0x2C8
        UStaticMeshComponent* ReachPoint{}; // 0x2D0
        UBoxComponent* Area{}; // 0x2D8
        UArrowComponent* Arrow1{}; // 0x2E0
        UStaticMeshComponent* LaunchPoint{}; // 0x2E8
        USceneComponent* DefaultSceneRoot{}; // 0x2F0
        TArray<AActor*> OverlappingCharacter{}; // 0x2F8
        TMap<AShinsenCharacter*, float> JumpingCharacter{}; // 0x308
        TMap<AShinsenCharacter*, FVector> JumpingStartLocation{}; // 0x358
        float LaunchSpeed{}; // 0x3A8
        float IntervalTime{}; // 0x3AC
        float MoveTime{}; // 0x3B0
        uint8 padding_1[0x4]{}; // 0x3B4
        FTimerHandle TimerEvent{}; // 0x3B8
        UNiagaraComponent* SpringWaterEmitter{}; // 0x3C0
        TArray<FVector> ActiveParticle{}; // 0x3C8
        FLinearColor ActiveColor{}; // 0x3D8
        FLinearColor InactiveColor{}; // 0x3E8
        TSoftObjectPtr<UObject> FountainObject{}; // 0x3F8
        TSoftObjectPtr<UObject> BrokenFountainObject{}; // 0x420
        FString PauseIDString{}; // 0x448
        UShinsenWidgetMapGimmickRepair* RepairWidget{}; // 0x458
        TArray<UMaterialInstanceDynamic*> FountainMID{}; // 0x460
        TArray<UNiagaraComponent*> AttachedEffects{}; // 0x470
        FSQEXSeadHandleBP SoundHandle{}; // 0x480

        // Functions.
        void GetMiniMapIconInfo(EMapIconType& IconType, FTransform& Transform, int32& SubID, FName& QuestID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:GetMiniMapIconInfo", 76)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconType, EMapIconType, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(SubID, int32, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(QuestID, FName, 0x44)
        }
        FText GetActionText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:GetActionText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        void OnLoaded_34D96E534A0D62F84530FAA6713079BF(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:OnLoaded_34D96E534A0D62F84530FAA6713079BF", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_DC8DC12C44FF1EC8428807898F1210A0(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:OnLoaded_DC8DC12C44FF1EC8428807898F1210A0", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Area_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:BndEvt__Area_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", 168)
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
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:BndEvt__Area_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void CheckJumpCharacter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:CheckJumpCharacter", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateCharacterLocation(float InDelta)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:UpdateCharacterLocation", 4)
            UE_COPY_PROPERTY_CUSTOM(InDelta, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void LaunchTimerEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:LaunchTimerEvent", 0)
            UE_CALL_FUNCTION()
        }
        void EntryTimerEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:EntryTimerEvent", 0)
            UE_CALL_FUNCTION()
        }
        void FinishTimerEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:FinishTimerEvent", 0)
            UE_CALL_FUNCTION()
        }
        void SetupActiveParticle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:SetupActiveParticle", 0)
            UE_CALL_FUNCTION()
        }
        void SetActive()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:SetActive", 0)
            UE_CALL_FUNCTION()
        }
        void SetSwitchMaterial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:SetSwitchMaterial", 0)
            UE_CALL_FUNCTION()
        }
        void LaunchPlayer()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:LaunchPlayer", 0)
            UE_CALL_FUNCTION()
        }
        void EventEndWidget(bool bExec)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:EventEndWidget", 1)
            UE_COPY_PROPERTY_CUSTOM(bExec, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CheckFound()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:CheckFound", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionFunction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:InputActionFunction", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndFadeOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:EndFadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void EndFadeIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:EndFadeIn", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_MapGimmickFountain(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountain.BP_MapGimmickFountain_C:ExecuteUbergraph_BP_MapGimmickFountain", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
