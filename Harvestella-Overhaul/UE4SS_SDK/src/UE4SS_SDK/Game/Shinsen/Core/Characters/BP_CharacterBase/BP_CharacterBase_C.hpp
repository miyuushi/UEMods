#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EPathFollowingResult.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapIconType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacter.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapParameterStruct.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AAIController;
    class AActor;
    class ABP_SequencerCamera_C;
    class AController;
    class APawn;
    class UAnimSequenceBase;
    class UBP_CharacterColorChange_Component_C;
    class UBP_CharacterDead_Component_C;
    class UBP_CharacterHide_Component_C;
    class UBP_CharacterVoice_Component_C;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UObject;
    class USQEXSEADSoundBank;
    class UShinsenCharacterVoiceComponent;
    class UTimelineComponent;

    // Super Size: 0x1A90
    // Size: 0x1BC0 (unaligned: 0x1BB8, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) ABP_CharacterBase_C : public WSDK::AShinsenCharacter
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x1A90
        UBP_CharacterVoice_Component_C* BP_CharacterVoice_Component{}; // 0x1A98
        UBP_CharacterColorChange_Component_C* BP_CharacterColorChange_Component{}; // 0x1AA0
        UBP_CharacterDead_Component_C* BP_CharacterDead_Component{}; // 0x1AA8
        UBP_CharacterHide_Component_C* BP_CharacterHide_Component{}; // 0x1AB0
        float DynamicDeadTimeline_Slow_AF12DC1649C74CEF888696854A34BB77{}; // 0x1AB8
        float DynamicDeadTimeline_CameraZoom_AF12DC1649C74CEF888696854A34BB77{}; // 0x1ABC
        TEnumAsByte<ETimelineDirection::Type> DynamicDeadTimeline__Direction_AF12DC1649C74CEF888696854A34BB77{}; // 0x1AC0
        uint8 padding_1[0x7]{}; // 0x1AC1
        UTimelineComponent* DynamicDeadTimeline{}; // 0x1AC8
        bool IsEventMove{}; // 0x1AD0
        uint8 padding_2[0x7]{}; // 0x1AD1
        UAnimSequenceBase* IdleAnim{}; // 0x1AD8
        float TurnRot{}; // 0x1AE0
        uint8 padding_3[0x4]{}; // 0x1AE4
        TArray<UMaterialInstanceDynamic*> MID_DissolveArray{}; // 0x1AE8
        float DissolveRate{}; // 0x1AF8
        uint8 padding_4[0x4]{}; // 0x1AFC
        TArray<UMaterialInterface*> RestoreMaterials{}; // 0x1B00
        TArray<int32> RestoreMaterialIDs{}; // 0x1B10
        float AppearEffectTime{}; // 0x1B20
        FVector EventMoveToLocation{}; // 0x1B24
        FTimerHandle DitanceCeckHandle{}; // 0x1B30
        TMap<FString, UMaterialInstanceDynamic*> MeshMID{}; // 0x1B38
        ABP_SequencerCamera_C* SequencePlayer{}; // 0x1B88
        FShinsenMapParameterStruct CurrentCameraParameter{}; // 0x1B90
        USQEXSEADSoundBank* DynamicDeadSE{}; // 0x1BB0

        // Functions.
        bool IsFallASleeping()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:IsFallASleeping", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetPlayerPartyNoDamage(bool InFlag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:SetPlayerPartyNoDamage", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        UShinsenCharacterVoiceComponent* GetCharacterVoiceComponent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:GetCharacterVoiceComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenCharacterVoiceComponent*, 0x0)
        }
        void FindOrCreateMeshMaterialInstanceDynamic(FString& SlotName, bool& bSuccess, UMaterialInstanceDynamic*& Value)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:FindOrCreateMeshMaterialInstanceDynamic", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, UMaterialInstanceDynamic*, 0x18)
        }
        void CheckQuestMarker_Impl()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:CheckQuestMarker_Impl", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchToDefaultMaterial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:SwitchToDefaultMaterial", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchToDissolveMaterial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:SwitchToDissolveMaterial", 0)
            UE_CALL_FUNCTION()
        }
        void SetIdleAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:SetIdleAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void SetWanderPoint(float Radius)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:SetWanderPoint", 4)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsPlayingTurnAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:IsPlayingTurnAnimation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void DynamicDeadTimeline__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:DynamicDeadTimeline__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void DynamicDeadTimeline__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:DynamicDeadTimeline__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void DynamicDeadTimeline__FadeOut__EventFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:DynamicDeadTimeline__FadeOut__EventFunc", 0)
            UE_CALL_FUNCTION()
        }
        void DynamicDeadTimeline__SE__EventFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:DynamicDeadTimeline__SE__EventFunc", 0)
            UE_CALL_FUNCTION()
        }
        void DynamicDeadTimeline__Voice__EventFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:DynamicDeadTimeline__Voice__EventFunc", 0)
            UE_CALL_FUNCTION()
        }
        void OnFail_341C1DDE48769FCA71E97C88E63EAB16(TEnumAsByte<EPathFollowingResult::Type> MovementResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:OnFail_341C1DDE48769FCA71E97C88E63EAB16", 1)
            UE_COPY_PROPERTY_CUSTOM(MovementResult, TEnumAsByte<EPathFollowingResult::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_341C1DDE48769FCA71E97C88E63EAB16(TEnumAsByte<EPathFollowingResult::Type> MovementResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:OnSuccess_341C1DDE48769FCA71E97C88E63EAB16", 1)
            UE_COPY_PROPERTY_CUSTOM(MovementResult, TEnumAsByte<EPathFollowingResult::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMoveFinished_550FA4FE4BD4808928CBA3BAFDA36747(TEnumAsByte<EPathFollowingResult::Type> Result, AAIController* AIController)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:OnMoveFinished_550FA4FE4BD4808928CBA3BAFDA36747", 16)
            UE_COPY_PROPERTY_CUSTOM(Result, TEnumAsByte<EPathFollowingResult::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AIController, AAIController*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnRequestFailed_550FA4FE4BD4808928CBA3BAFDA36747()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:OnRequestFailed_550FA4FE4BD4808928CBA3BAFDA36747", 0)
            UE_CALL_FUNCTION()
        }
        void PlayTurnAnimation(float Rotation, float PlayRate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:PlayTurnAnimation", 8)
            UE_COPY_PROPERTY_CUSTOM(Rotation, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayRate, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void EventMoveTo(APawn* Pawn, FVector Destination, float AcceptanceRadius, bool ForceStraight)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:EventMoveTo", 25)
            UE_COPY_PROPERTY_CUSTOM(Pawn, APawn*, 0x0)
            UE_COPY_VECTOR(Destination, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AcceptanceRadius, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(ForceStraight, bool, 0x18)
            UE_CALL_FUNCTION()
        }
        void ReceiveUnpossessed(AController* OldController)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:ReceiveUnpossessed", 8)
            UE_COPY_PROPERTY_CUSTOM(OldController, AController*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DissolveTimerEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:DissolveTimerEvent", 0)
            UE_CALL_FUNCTION()
        }
        void AppearDissolveTimerEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:AppearDissolveTimerEvent", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void DistanceCheck()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:DistanceCheck", 0)
            UE_CALL_FUNCTION()
        }
        void CheckQuestMarker()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:CheckQuestMarker", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartMaterialAppear()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:StartMaterialAppear", 0)
            UE_CALL_FUNCTION()
        }
        void StartMaterialDead()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:StartMaterialDead", 0)
            UE_CALL_FUNCTION()
        }
        void SetQuestMarker(EMapIconType Type, bool bDisp, bool bDispSignBoard, FName QuestID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:SetQuestMarker", 12)
            UE_COPY_PROPERTY_CUSTOM(Type, EMapIconType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bDisp, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bDispSignBoard, bool, 0x2)
            UE_COPY_PROPERTY_CUSTOM(QuestID, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetMeshMaterialScalarParamater(FString& SlotName, FString& ParamName, float Value)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:SetMeshMaterialScalarParamater", 36)
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParamName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x20)
            UE_CALL_FUNCTION()
        }
        void SetMeshMaterialVectorParamater(FString& SlotName, FString& ParamName, FVector Value)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:SetMeshMaterialVectorParamater", 44)
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParamName, FString, 0x10)
            UE_COPY_VECTOR(Value, 0x20)
            UE_CALL_FUNCTION()
        }
        void PlaySequenceCamera(TSoftObjectPtr<UObject>& Sequence, AActor* InActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:PlaySequenceCamera", 48)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Sequence, TSoftObjectPtr<UObject>, 0x0)
        }
        void SetEnableHideCharacterByCameraDistance(bool bFlag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:SetEnableHideCharacterByCameraDistance", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartDynamicDead()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:StartDynamicDead", 0)
            UE_CALL_FUNCTION()
        }
        void StopSequenceCamera()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:StopSequenceCamera", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_CharacterBase(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_CharacterBase.BP_CharacterBase_C:ExecuteUbergraph_BP_CharacterBase", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}
