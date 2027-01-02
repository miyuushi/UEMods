#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Shinsen/Core/Characters/BP_CharacterBase/BP_CharacterBase_C.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterMode.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmAction.hpp>
#include <UE4SS_SDK/Script/Shinsen/EVehicleType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ABP_EventTrigger_C;
    class UAnimMontage;
    class UArrowComponent;
    class UBP_CharacterPostprocess_Component_C;
    class UBP_CharacterStamina_Component_C;
    class UMaterialInstanceDynamic;
    class UPawnNoiseEmitterComponent;
    class USkeletalMesh;
    class UTimelineComponent;

    // Super Size: 0x1BC0
    // Size: 0x1CD0 (unaligned: 0x1CC5, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) ABP_Player_C : public WSDK::ABP_CharacterBase_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x1BB8
        UBP_CharacterPostprocess_Component_C* BP_CharacterPostprocess_Component{}; // 0x1BC0
        UBP_CharacterStamina_Component_C* BP_CharacterStamina_Component{}; // 0x1BC8
        UPawnNoiseEmitterComponent* PawnNoiseEmitter{}; // 0x1BD0
        UArrowComponent* ArrowFarmTarget{}; // 0x1BD8
        float EffectTimeline_NewTrack_0_97B6825F4A9668B07E815C8614487C77{}; // 0x1BE0
        TEnumAsByte<ETimelineDirection::Type> EffectTimeline__Direction_97B6825F4A9668B07E815C8614487C77{}; // 0x1BE4
        uint8 padding_1[0x3]{}; // 0x1BE5
        UTimelineComponent* EffectTimeline{}; // 0x1BE8
        float DefaultMaxStepHeight{}; // 0x1BF0
        float ParallelMoveEndDelayWork{}; // 0x1BF4
        UAnimMontage* CurrentMontage{}; // 0x1BF8
        FName CurrentMontageSection{}; // 0x1C00
        FName NextMontageSection{}; // 0x1C08
        float LockedRot{}; // 0x1C10
        uint8 padding_2[0x4]{}; // 0x1C14
        UAnimMontage* SprinkleMontage{}; // 0x1C18
        UAnimMontage* SowMontage{}; // 0x1C20
        UAnimMontage* PlowMontage{}; // 0x1C28
        UAnimMontage* HarvestMontage{}; // 0x1C30
        UAnimMontage* DestructMontage{}; // 0x1C38
        float FieldActionTargetDist{}; // 0x1C40
        float FieldActionTargetDistMax{}; // 0x1C44
        UMaterialInstanceDynamic* PostProcessMaterial{}; // 0x1C48
        TArray<ABP_EventTrigger_C*> EventTriggers{}; // 0x1C50
        FTimerHandle CheckEventTriggerHandle{}; // 0x1C60
        FTimerHandle FarmMonitorHandle{}; // 0x1C68
        float FarmMonitorInterval{}; // 0x1C70
        bool bPlowMontageJumpSectionEnable{}; // 0x1C74
        uint8 padding_3[0x3]{}; // 0x1C75
        AActor* VehicleActor{}; // 0x1C78
        AActor* SaveViewTarget{}; // 0x1C80
        TArray<AActor*> ChargeEffectFairy{}; // 0x1C88
        USkeletalMesh* SaveWeaponMesh{}; // 0x1C98
        UAnimMontage* LadderClimbUpMontage{}; // 0x1CA0
        UAnimMontage* LadderClimbDownMontage{}; // 0x1CA8
        UAnimMontage* FarmSowIdleLoop{}; // 0x1CB0
        FRotator SaveWeaponRot{}; // 0x1CB8
        bool FallASleeping{}; // 0x1CC4

        // Functions.
        void SetFallASleeping(bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:SetFallASleeping", 1)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsFallASleeping()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:IsFallASleeping", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SwapVoiceAssetFromVoiceType()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:SwapVoiceAssetFromVoiceType", 0)
            UE_CALL_FUNCTION()
        }
        FVector GetFarmActionTargetPosition()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:GetFarmActionTargetPosition", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        void PlayLadderClimbUp(float& MontageLength)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:PlayLadderClimbUp", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MontageLength, float, 0x0)
        }
        void PlayLadderClimbDown(float& MontageLength)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:PlayLadderClimbDown", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MontageLength, float, 0x0)
        }
        bool ForceStopFishing()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:ForceStopFishing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool PlayRiseFishingFloat(bool bIsHit)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:PlayRiseFishingFloat", 2)
            UE_COPY_PROPERTY_CUSTOM(bIsHit, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool PlayThrowFishingFloat()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:PlayThrowFishingFloat", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool RiseFishingFloat(bool bIsHit)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:RiseFishingFloat", 2)
            UE_COPY_PROPERTY_CUSTOM(bIsHit, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        void PlayFallASleepMotange(float& MontageLength)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:PlayFallASleepMotange", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MontageLength, float, 0x0)
        }
        void DispStaminaError()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:DispStaminaError", 0)
            UE_CALL_FUNCTION()
        }
        bool PlayFishingFailAction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:PlayFishingFailAction", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool EndFishingAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:EndFishingAnimation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool PlayFishingHitAction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:PlayFishingHitAction", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CancelFishing()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:CancelFishing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFishing()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:IsFishing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CanFishing()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:CanFishing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool StartFishing(AActor* FishingPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:StartFishing", 9)
            UE_COPY_PROPERTY_CUSTOM(FishingPoint, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void SetVehicleFunction(EVehicleType Type, bool AdjustLocation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:SetVehicleFunction", 2)
            UE_COPY_PROPERTY_CUSTOM(Type, EVehicleType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AdjustLocation, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void OpenVehicleChangeWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:Open Vehicle Change Widget", 0)
            UE_CALL_FUNCTION()
        }
        void StartFarmActionChargedFairyEffect_Impl(EFarmAction FarmAction)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:StartFarmActionChargedFairyEffect_Impl", 1)
            UE_COPY_PROPERTY_CUSTOM(FarmAction, EFarmAction, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsFarmActionMontagePlaying()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:IsFarmActionMontagePlaying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void CanSprinkleCurrentTarget(bool& bCan)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:CanSprinkleCurrentTarget", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bCan, bool, 0x0)
        }
        void RemoveOverlapEventTrigger(ABP_EventTrigger_C*& EventTrigger)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:RemoveOverlapEventTrigger", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EventTrigger, ABP_EventTrigger_C*, 0x0)
        }
        void EntryOverlapEventTrigger(ABP_EventTrigger_C*& EventTrigger)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:EntryOverlapEventTrigger", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EventTrigger, ABP_EventTrigger_C*, 0x0)
        }
        void CheckOverlappingEventTrigger()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:CheckOverlappingEventTrigger", 0)
            UE_CALL_FUNCTION()
        }
        void UseFarmItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:UseFarmItem", 0)
            UE_CALL_FUNCTION()
        }
        void SearchFieldActionTargetFunction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:SearchFieldActionTargetFunction", 0)
            UE_CALL_FUNCTION()
        }
        void CheckPressActiontoScriptEvent(bool& EventCalled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:Check Press Action to Script Event", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EventCalled, bool, 0x0)
        }
        FVector GetFarmTargetPosition()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:GetFarmTargetPosition", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        void CanPlowCurrentTarget(bool& bCan)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:CanPlowCurrentTarget", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bCan, bool, 0x0)
        }
        void EffectTimeline__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:EffectTimeline__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void EffectTimeline__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:EffectTimeline__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void SetVehicleType(EVehicleType VehicleType, bool bAdjustLocation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:SetVehicleType", 2)
            UE_COPY_PROPERTY_CUSTOM(VehicleType, EVehicleType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAdjustLocation, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void InputVehicle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:InputVehicle", 0)
            UE_CALL_FUNCTION()
        }
        void SearchFieldActionTarget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:SearchFieldActionTarget", 0)
            UE_CALL_FUNCTION()
        }
        void InitCharacterModeFarm()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:InitCharacterModeFarm", 0)
            UE_CALL_FUNCTION()
        }
        void EventPlow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:EventPlow", 0)
            UE_CALL_FUNCTION()
        }
        void PlayMontage(UAnimMontage* NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:PlayMontage", 8)
            UE_COPY_PROPERTY_CUSTOM(NewParam, UAnimMontage*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventEndParallelMove(bool bHideTool, bool bUseEffect)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:EventEndParallelMove", 2)
            UE_COPY_PROPERTY_CUSTOM(bHideTool, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUseEffect, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void EventOnMontageBlendingOut(UAnimMontage* Montage, bool bInterrupted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:EventOnMontageBlendingOut", 9)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInterrupted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void EventOnMontageEnded(UAnimMontage* Montage, bool bInterrupted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:EventOnMontageEnded", 9)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInterrupted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnMontageStarted(UAnimMontage* Montage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:OnMontageStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventSetCurrentMontageSection(FName SectionName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:EventSetCurrentMontageSection", 8)
            UE_COPY_PROPERTY_CUSTOM(SectionName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartParallelMove()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:StartParallelMove", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmAction1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:InputFarmAction1", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmAction2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:InputFarmAction2", 0)
            UE_CALL_FUNCTION()
        }
        void EventSow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:EventSow", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmAction3Released()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:InputFarmAction3Released", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmAction4()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:InputFarmAction4", 0)
            UE_CALL_FUNCTION()
        }
        void EventHarvest()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:EventHarvest", 0)
            UE_CALL_FUNCTION()
        }
        void WateredFarmBlock()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:WateredFarmBlock", 0)
            UE_CALL_FUNCTION()
        }
        void CheckParallellMoveEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:CheckParallellMoveEnd", 0)
            UE_CALL_FUNCTION()
        }
        void ClearFarmMonitorHandle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:ClearFarmMonitorHandle", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmAction1Released()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:InputFarmAction1Released", 0)
            UE_CALL_FUNCTION()
        }
        void EventDestruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:EventDestruct", 0)
            UE_CALL_FUNCTION()
        }
        void StartFarmActionChargedFairyEffect(EFarmAction Action)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:StartFarmActionChargedFairyEffect", 1)
            UE_COPY_PROPERTY_CUSTOM(Action, EFarmAction, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopFarmActionChargedFairyEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:StopFarmActionChargedFairyEffect", 0)
            UE_CALL_FUNCTION()
        }
        void StartFarmMonitor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:StartFarmMonitor", 0)
            UE_CALL_FUNCTION()
        }
        void FarmActionCommon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:FarmActionCommon", 0)
            UE_CALL_FUNCTION()
        }
        void OnFishAnimEnded(UAnimMontage* Montage, bool bInterrupted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:OnFishAnimEnded", 9)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInterrupted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void TryFishingCatch()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:TryFishingCatch", 0)
            UE_CALL_FUNCTION()
        }
        void CancelFarmActionSprinkle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:CancelFarmActionSprinkle", 0)
            UE_CALL_FUNCTION()
        }
        void ExecFarmActionChargedFairyEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:ExecFarmActionChargedFairyEffect", 0)
            UE_CALL_FUNCTION()
        }
        void CancelFarmActionCharge()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:CancelFarmActionCharge", 0)
            UE_CALL_FUNCTION()
        }
        void EventSowIdleStart()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:EventSowIdleStart", 0)
            UE_CALL_FUNCTION()
        }
        void RestoreWeaponFromFishing()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:RestoreWeaponFromFishing", 0)
            UE_CALL_FUNCTION()
        }
        void InputAction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:InputAction", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void SetCharacterMode(ECharacterMode InMode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:SetCharacterMode", 1)
            UE_COPY_PROPERTY_CUSTOM(InMode, ECharacterMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void MakeAINoise(float InLoudness)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:MakeAINoise", 4)
            UE_COPY_PROPERTY_CUSTOM(InLoudness, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartTimerEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:StartTimerEvent", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:CustomEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void EndTimerEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:EndTimerEvent", 0)
            UE_CALL_FUNCTION()
        }
        void StartBlurEffect(float Time, float Amount, float Density, float Radius)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:StartBlurEffect", 16)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Density, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void InputSprint()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:InputSprint", 0)
            UE_CALL_FUNCTION()
        }
        void InputItemUse()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:InputItemUse", 0)
            UE_CALL_FUNCTION()
        }
        void PlayJobChangeEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:PlayJobChangeEffect", 0)
            UE_CALL_FUNCTION()
        }
        void SetSimpleSystemMessage(FString& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_Player.BP_Player_C:SetSimpleSystemMessage", 16)
            UE_COPY_PROPERTY_CUSTOM(Text, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        // Function 'ExecuteUbergraph_BP_Player' omitted: a parameter or return type is not representable in this SDK.
    };
    #pragma pack(pop)


}
