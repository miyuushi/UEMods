#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionEnabled.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/EScriptDataKind.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScriptMeshFloat.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScriptParam.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScriptParamData.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenEventScript.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdChar.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ACameraActor;
    class APawn;
    class AShinsenCharacter;
    class AStaticMeshActor;
    class UActorComponent;
    class UAnimInstance;
    class UAnimMontage;
    class UAnimSequence;
    class UBlendSpace;
    class UBlendSpaceBase;
    class UMaterialInstanceDynamic;
    class UMeshComponent;
    class USceneComponent;
    class UTimelineComponent;
    class UWBP_TextWindow_C;

    // Super Size: 0x220
    // Size: 0xF30 (unaligned: 0xF30, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_EventScript_C : public WSDK::AShinsenEventScript
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x220
        USceneComponent* DefaultSceneRoot{}; // 0x228
        float BlurTimeline_Track_0_EAF01CE54EDF2A41D0BA5B8C6BE1AE41{}; // 0x230
        TEnumAsByte<ETimelineDirection::Type> BlurTimeline__Direction_EAF01CE54EDF2A41D0BA5B8C6BE1AE41{}; // 0x234
        uint8 padding_1[0x3]{}; // 0x235
        UTimelineComponent* BlurTimeline{}; // 0x238
        bool IsDebugDisp{}; // 0x240
        uint8 padding_2[0x7]{}; // 0x241
        FScriptParam Param{}; // 0x248
        UWBP_TextWindow_C* TextWindow{}; // 0x320
        AShinsenCharacter* CharAnimWaitCharObj{}; // 0x328
        bool IsCharAnimWait{}; // 0x330
        uint8 padding_3[0x7]{}; // 0x331
        UAnimSequence* CharAnimWaitAnimSeqObj{}; // 0x338
        TMap<AShinsenCharacter*, UAnimSequence*> CharAnimWaitMap{}; // 0x340
        bool IsCharTurnWait{}; // 0x390
        uint8 padding_4[0x7]{}; // 0x391
        AShinsenCharacter* CharTurnWaitCharObj{}; // 0x398
        ACameraActor* TrackCameraObj{}; // 0x3A0
        float TrackCameraTimer{}; // 0x3A8
        float TrackCameraTime{}; // 0x3AC
        TArray<FVector> TrackCameraArrayVector{}; // 0x3B0
        TArray<FRotator> TrackCameraArrayRotator{}; // 0x3C0
        bool IsTrackCameraWait{}; // 0x3D0
        uint8 padding_5[0x3]{}; // 0x3D1
        FVector EventInCameraLoc{}; // 0x3D4
        FRotator EventInCameraRot{}; // 0x3E0
        float EventInCameraFOV{}; // 0x3EC
        bool IsCharLookWait{}; // 0x3F0
        uint8 padding_6[0x7]{}; // 0x3F1
        AShinsenCharacter* CharLookWaitCharObj{}; // 0x3F8
        bool IsFadeWait{}; // 0x400
        uint8 padding_7[0x7]{}; // 0x401
        TMap<FString, AShinsenCharacter*> CharSpawnMap{}; // 0x408
        TMap<UAnimMontage*, FString> CharMontageMap{}; // 0x458
        TMap<FString, UAnimSequence*> CharAnimDefMap{}; // 0x4A8
        TMap<FString, UAnimSequence*> CharAnimSeqMap{}; // 0x4F8
        TMap<FString, float> CharAnimBlendInTimeMap{}; // 0x548
        TMap<FString, float> CharAnimBlendOutTimeMap{}; // 0x598
        TArray<FString> CharMoveArray{}; // 0x5E8
        FString CharMoveWaitID{}; // 0x5F8
        bool IsCharMoveWait{}; // 0x608
        uint8 padding_8[0x7]{}; // 0x609
        TArray<AShinsenCharacter*> CharTurnArray{}; // 0x610
        TArray<AShinsenCharacter*> CharLookWaitArray{}; // 0x620
        TArray<AShinsenCharacter*> CharLookEndArray{}; // 0x630
        APawn* ControlledCharacter{}; // 0x640
        TMap<FString, float> CharMoveSpeedMap{}; // 0x648
        TMap<FString, UActorComponent*> EffectMap{}; // 0x698
        float NoAnimCharTurnAngle{}; // 0x6E8
        float CharAnimPlayRate{}; // 0x6EC
        float SkipRapidRate{}; // 0x6F0
        float GameCameraFOV{}; // 0x6F4
        TMap<AShinsenCharacter*, UBlendSpaceBase*> BS_IdleMoveMap{}; // 0x6F8
        TMap<AShinsenCharacter*, UBlendSpace*> BS_TurnMap{}; // 0x748
        TArray<AShinsenCharacter*> PauseAICharArray{}; // 0x798
        TMap<AStaticMeshActor*, TEnumAsByte<ECollisionEnabled::Type>> MapObjCollisionMap{}; // 0x7A8
        TMap<FString, FName> CharAnimSlotMap{}; // 0x7F8
        TMap<FString, UBlendSpaceBase*> WaitngBlendSpaceAnimation{}; // 0x848
        TMap<FString, float> WaitngBlendSpaceTime{}; // 0x898
        TMap<FString, bool> CharLookAllSelectMap{}; // 0x8E8
        TMap<FString, UAnimMontage*> CharAnimUpperBodyMap{}; // 0x938
        TMap<AShinsenCharacter*, float> CharTurnTargetRot{}; // 0x988
        TMap<FString, float> CharMeshMoveTimeMap{}; // 0x9D8
        TMap<FString, float> CharMeshMoveTimerMap{}; // 0xA28
        TMap<FString, FVector> CharMeshMoveDistMap{}; // 0xA78
        TMap<FString, FVector> CharMeshMoveBaseLocationMap{}; // 0xAC8
        TMap<AShinsenCharacter*, float> DefaultCapsuleRadiusMap{}; // 0xB18
        bool IsCharCapsuleRadiusInit{}; // 0xB68
        uint8 padding_9[0x7]{}; // 0xB69
        UMaterialInstanceDynamic* PostProcessMaterial{}; // 0xB70
        TMap<FString, FScriptMeshFloat> CharMeshFloatMap{}; // 0xB78
        TMap<FString, float> CharRestoreRotMap{}; // 0xBC8
        TMap<FString, float> CharRestoreRotRateMap{}; // 0xC18
        TArray<FScriptParam> CharSpawnByTickArray{}; // 0xC68
        TArray<FScriptParam> BlendSpaceByTickArray{}; // 0xC78
        TMap<FString, FScriptParamData> CameraPostProcessMaterialMap{}; // 0xC88
        TMap<FString, float> CameraPostProcessMaterialWeightMap{}; // 0xCD8
        bool IsTrackCameraDestroy{}; // 0xD28
        uint8 padding_10[0x7]{}; // 0xD29
        TMap<FString, EScriptDataKind> CameraAttachEffectKindMap{}; // 0xD30
        TMap<FString, UActorComponent*> CameraAttachEffectObjMap{}; // 0xD80
        TMap<FString, float> CameraAttachEffectDistMap{}; // 0xDD0
        bool IsTrackCameraFirstFrame{}; // 0xE20
        bool IsTreasureBoxHidden{}; // 0xE21
        uint8 padding_11[0x2]{}; // 0xE22
        FVector BlurCenter3D{}; // 0xE24
        TMap<FString, UMeshComponent*> MeshSpawnMap{}; // 0xE30
        TMap<FString, FScriptParamData> GameCameraPostProcessMaterialMap{}; // 0xE80
        TMap<FString, float> GameCameraPostProcessMaterialWeightMap{}; // 0xED0
        TArray<FString> ChangeBSWaitIDArray{}; // 0xF20

        // Functions.
        void FuncIsCharSpawnWait(FString& UID, bool& IsExist)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncIsCharSpawnWait", 17)
            UE_COPY_PROPERTY_CUSTOM(UID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsExist, bool, 0x10)
        }
        void FuncGameCameraPostProcessMaterialAdd(FString& UID, float InWeight, FScriptParamData& ScriptParamData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncGameCameraPostProcessMaterialAdd", 40)
            UE_COPY_PROPERTY_CUSTOM(InWeight, float, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UID, FString, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ScriptParamData, FScriptParamData, 0x18)
        }
        void FuncAttachActorDestroy(AActor* self2)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncAttachActorDestroy", 8)
            UE_COPY_PROPERTY_CUSTOM(self2, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncUpdateCameraAttachEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncUpdateCameraAttachEffect", 0)
            UE_CALL_FUNCTION()
        }
        void FuncCameraPostProcessMaterialAdd(FString& UID, float InWeight, FScriptParamData& ScriptParamData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncCameraPostProcessMaterialAdd", 40)
            UE_COPY_PROPERTY_CUSTOM(InWeight, float, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UID, FString, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ScriptParamData, FScriptParamData, 0x18)
        }
        void FuncUpdateBlendSpaceByCharSpawn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncUpdateBlendSpaceByCharSpawn", 0)
            UE_CALL_FUNCTION()
        }
        void FuncBlendSpace(FScriptParam NewParam, bool& NewParam1)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncBlendSpace", 217)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EScriptCommand, NewParam.Command, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EScriptCommandSub, NewParam.CommandSub, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, NewParam.Object, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, NewParam.Message, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, NewParam.Vector2D, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewParam.ParamInt01, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, NewParam.ParamBool01, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, NewParam.ParamBool02, 0x0, 0x2D)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewParam.ParamFloat01, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewParam.ParamFloat02, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScriptQuake, NewParam.Quake, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScriptParamData, NewParam.Data, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<int32>, NewParam.ArrayInt, 0x0, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FString>, NewParam.ArrayString, 0x0, 0x78)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FVector>, NewParam.ArrayVector, 0x0, 0x88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FRotator>, NewParam.ArrayRotator, 0x0, 0x98)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FLinearColor>, NewParam.ArrayLinearColor, 0x0, 0xA8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<UObject*>, NewParam.ArrayObject, 0x0, 0xB8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<float>, NewParam.ArrayFloat, 0x0, 0xC8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewParam1, bool, 0xD8)
        }
        void FuncUpdateCharSpawn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncUpdateCharSpawn", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSaveCapsuleRadius(AShinsenCharacter*& Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncSaveCapsuleRadius", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, AShinsenCharacter*, 0x0)
        }
        void FuncStopCharAI(AShinsenCharacter* InputPin)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncStopCharAI", 8)
            UE_COPY_PROPERTY_CUSTOM(InputPin, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncCharMeshMove(float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncCharMeshMove", 4)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncAddEffectMap(FString& Key, UActorComponent*& Value)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncAddEffectMap", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FString, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, UActorComponent*, 0x10)
        }
        void FuncCompareCharID(AShinsenCharacter* ShinsenCharacter, TArray<FString>& ID, bool& NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncCompareCharID", 25)
            UE_COPY_PROPERTY_CUSTOM(ShinsenCharacter, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, TArray<FString>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewParam, bool, 0x18)
        }
        void ExecCheckConstantBlendSpaceChangeAnimation(UBlendSpaceBase* BlendSpace, AShinsenCharacter* CharObj, FString& Message, float InBlendTime, bool& bExec)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:ExecCheckConstantBlendSpaceChangeAnimation", 37)
            UE_COPY_PROPERTY_CUSTOM(BlendSpace, UBlendSpaceBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharObj, AShinsenCharacter*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Message, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InBlendTime, float, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bExec, bool, 0x24)
        }
        void FuncManageUpperBodyAnimMap(bool StopAllMontage, FString& ID, UAnimMontage*& Montage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncManageUpperBodyAnimMap", 32)
            UE_COPY_PROPERTY_CUSTOM(StopAllMontage, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FString, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x18)
        }
        void FuncStopUpperBodyAnim(FString& ID, UAnimInstance* AnimInstance)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:Func Stop Upper Body Anim", 24)
            UE_COPY_PROPERTY_CUSTOM(AnimInstance, UAnimInstance*, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FString, 0x0)
        }
        FMdChar FuncGetMdChar(AShinsenCharacter* CharObj)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncGetMdChar", 264)
            UE_COPY_PROPERTY_CUSTOM(CharObj, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMdChar, 0x8)
        }
        void FuncCharLookAll()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncCharLookAll", 0)
            UE_CALL_FUNCTION()
        }
        void FuncUpdateBlendSpace(float DeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncUpdateBlendSpace", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncRestoreBS()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncRestoreBS", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSkipSelector(bool& DoRun)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncSkipSelector", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DoRun, bool, 0x0)
        }
        void FuncSetIdleAnimAll()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncSetIdleAnimAll", 0)
            UE_CALL_FUNCTION()
        }
        void FuncInit(bool In_IsStart)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncInit", 1)
            UE_COPY_PROPERTY_CUSTOM(In_IsStart, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncUpdateCharMoveWait()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncUpdateCharMoveWait", 0)
            UE_CALL_FUNCTION()
        }
        void FuncDebugPrint(FString& String, FLinearColor Color)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncDebugPrint", 32)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.B, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x10, 0xC)
            UE_CALL_FUNCTION()
        }
        void FuncMapChange()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncMapChange", 0)
            UE_CALL_FUNCTION()
        }
        void FuncOnMontageBlendingOut(UAnimMontage* Montage, bool bInterrupted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncOnMontageBlendingOut", 9)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInterrupted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void FuncCharDestroy(FString& ID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncCharDestroy", 16)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncCharLookWait()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncCharLookWait", 0)
            UE_CALL_FUNCTION()
        }
        void FuncUpdateCharLookWait()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncUpdateCharLookWait", 0)
            UE_CALL_FUNCTION()
        }
        void FuncCharLookEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncCharLookEnd", 0)
            UE_CALL_FUNCTION()
        }
        void FuncCharLookStart()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncCharLookStart", 0)
            UE_CALL_FUNCTION()
        }
        void FuncCameraShakeStart()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncCameraShakeStart", 0)
            UE_CALL_FUNCTION()
        }
        void FuncReturnGameCameraStart()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncReturnGameCameraStart", 0)
            UE_CALL_FUNCTION()
        }
        void FuncUpdateTrackCamera(float Delta)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncUpdateTrackCamera", 4)
            UE_COPY_PROPERTY_CUSTOM(Delta, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncTrackCameraWait()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncTrackCameraWait", 0)
            UE_CALL_FUNCTION()
        }
        void FuncTrackCameraStart()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncTrackCameraStart", 0)
            UE_CALL_FUNCTION()
        }
        void FuncUpdateCharTurnWait()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncUpdateCharTurnWait", 0)
            UE_CALL_FUNCTION()
        }
        void FuncCharTurnWait()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncCharTurnWait", 0)
            UE_CALL_FUNCTION()
        }
        void FuncCharTurnStart()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncCharTurnStart", 0)
            UE_CALL_FUNCTION()
        }
        void FuncUpdateCharAnimWait()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncUpdateCharAnimWait", 0)
            UE_CALL_FUNCTION()
        }
        void FuncCharAnimWait()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncCharAnimWait", 0)
            UE_CALL_FUNCTION()
        }
        void FuncCharAnimPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncCharAnimPlay", 0)
            UE_CALL_FUNCTION()
        }
        void FuncGetCharObj(FString& CharID, AShinsenCharacter*& CharObj)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncGetCharObj", 24)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CharObj, AShinsenCharacter*, 0x10)
        }
        void FuncTermTextWindow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncTermTextWindow", 0)
            UE_CALL_FUNCTION()
        }
        void FuncCallScriptCommand()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:FuncCallScriptCommand", 0)
            UE_CALL_FUNCTION()
        }
        void BlurTimeline__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:BlurTimeline__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void BlurTimeline__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:BlurTimeline__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_1(FScriptParam& Param)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:CustomEvent_1", 216)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Param, FScriptParam, 0x0)
        }
        void CreateTextWindow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:CreateTextWindow", 0)
            UE_CALL_FUNCTION()
        }
        void TermTextWindow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:TermTextWindow", 0)
            UE_CALL_FUNCTION()
        }
        void CallScriptCommand(FScriptParam& NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:CallScriptCommand", 216)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewParam, FScriptParam, 0x0)
        }
        void SetTextWindowVisible(bool Visible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:SetTextWindowVisible", 1)
            UE_COPY_PROPERTY_CUSTOM(Visible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:CustomEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:CustomEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_3()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventScript.BP_EventScript_C:CustomEvent_3", 0)
            UE_CALL_FUNCTION()
        }
        // Function 'ExecuteUbergraph_BP_EventScript' omitted: a parameter or return type is not representable in this SDK.
    };


}
