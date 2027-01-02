#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/EEasingFunc.hpp>
#include <UE4SS_SDK/Script/Shinsen/Bustup.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapChangeBgm.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMessageMode.hpp>
#include <UE4SS_SDK/Script/Shinsen/EScriptCommand.hpp>
#include <UE4SS_SDK/Script/Shinsen/FlagEventArray.hpp>
#include <UE4SS_SDK/Script/Shinsen/LanInfo.hpp>
#include <UE4SS_SDK/Script/Shinsen/Mes.hpp>
#include <UE4SS_SDK/Script/Shinsen/PathAndLabel.hpp>
#include <UE4SS_SDK/Script/Shinsen/Result.hpp>
#include <UE4SS_SDK/Script/Shinsen/Ruby.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScriptMessage.hpp>
#include <UE4SS_SDK/Script/Shinsen/SetN.hpp>
#include <UE4SS_SDK/Script/Shinsen/TimeEvent.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdCharAnimAutoDef.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AShinsenCharacter;
    class UObject;

    // Super Size: 0xB0
    // Size: 0x948 (unaligned: 0x948, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenScriptDecoder : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TArray<uint8> DataU8{}; // 0xB0
        TArray<uint8> DataMesU8{}; // 0xC0
        uint8 padding_1[0x80]{}; // 0xD0
        TArray<int32> GosubStack{}; // 0x150
        TMap<int32, int32> mpVarInt{}; // 0x160
        TMap<int32, bool> mpVarBool{}; // 0x1B0
        TMap<int32, float> mpVarFloat{}; // 0x200
        TMap<int32, FString> mpVarString{}; // 0x250
        uint8 padding_2[0x30]{}; // 0x2A0
        TArray<FSetN> vSetN{}; // 0x2D0
        uint8 padding_3[0x8]{}; // 0x2E0
        FString Tag_LastReplaceStr{}; // 0x2E8
        uint8 padding_4[0x10]{}; // 0x2F8
        TArray<FBustup> vBustup{}; // 0x308
        FString TargetCharaId{}; // 0x318
        TArray<FRuby> vRuby{}; // 0x328
        TArray<FRuby> vRubyDic{}; // 0x338
        uint8 padding_5[0x50]{}; // 0x348
        TArray<FMes> vSelectText{}; // 0x398
        TArray<FScriptMessage> vScrMesWork{}; // 0x3A8
        FString PlayerId{}; // 0x3B8
        FString TargetId{}; // 0x3C8
        uint8 padding_6[0x78]{}; // 0x3D8
        FString SaveBgmID{}; // 0x450
        uint8 padding_7[0x18]{}; // 0x460
        FString JumpEventID{}; // 0x478
        TMap<FString, FMdCharAnimAutoDef> mpCharAnimAutoDef{}; // 0x488
        TMap<FString, FFlagEventArray> mpFlagEvent{}; // 0x4D8
        TMap<FString, int64> mpSeHandle{}; // 0x528
        TMap<FString, int64> mpVoiceHandle{}; // 0x578
        TMap<FString, float> mpSEADVolumeSave{}; // 0x5C8
        TMap<FString, float> mpSeAutoStopTimer{}; // 0x618
        TMap<FString, float> mpSeAutoStopFadeTime{}; // 0x668
        TMap<FString, FResult> mpVariable{}; // 0x6B8
        uint8 padding_8[0x8]{}; // 0x708
        FString PlayerDeathEventID{}; // 0x710
        uint8 padding_9[0x10]{}; // 0x720
        TMap<FString, FTimeEvent> mpTimeEvent{}; // 0x730
        uint8 padding_10[0x18]{}; // 0x780
        TArray<FName> vGuideMarkerQuestID{}; // 0x798
        TArray<UObject*> vLoadObject{}; // 0x7A8
        uint8 padding_11[0x40]{}; // 0x7B8
        TArray<FLanInfo> vLanInfo{}; // 0x7F8
        TMap<FString, int32> vLabelStrMap{}; // 0x808
        TMap<int32, FString> mpMessageIdxToId{}; // 0x858
        TMap<FString, int32> mpMessageIdToOfs{}; // 0x8A8
        TArray<FPathAndLabel> StartWaitingList{}; // 0x8F8
        FPathAndLabel RunningEvent{}; // 0x908
        FMulticastScriptDelegate OnEventScriptDecoder{}; // 0x938

        // Functions.
        void TimeMinuteChanged()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:TimeMinuteChanged", 0)
            UE_CALL_FUNCTION()
        }
        static void SetTrackCameraWait(bool Flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetTrackCameraWait", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetSkipAll(bool InIsRapid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetSkipAll", 1)
            UE_COPY_PROPERTY_CUSTOM(InIsRapid, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static void SetSelectId(int32 ID, bool isSetup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetSelectId", 5)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(ID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(isSetup, bool, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSelectEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetSelectEnd", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
        }
        void SetOk()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetOk", 0)
            UE_CALL_FUNCTION()
        }
        static void SetMessageSize(FVector2D Size, int32 Index, EMessageMode Mode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetMessageSize", 13)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Size.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Size.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Mode, EMessageMode, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetLoadWait(bool Flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetLoadWait", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetLevelSequenceWait(bool Flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetLevelSequenceWait", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetLevelSequenceEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetLevelSequenceEnd", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetForceWait(bool Flag, EScriptCommand Command)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetForceWait", 2)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Command, EScriptCommand, 0x1)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetFadeWait(bool Flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetFadeWait", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDefaultFontColor(FLinearColor in_color)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetDefaultFontColor", 16)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, in_color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, in_color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, in_color.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, in_color.A, 0x0, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCharTurnWait(bool Flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetCharTurnWait", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCharSpawnWait(bool in_flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetCharSpawnWait", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(in_flag, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCharMoveWait(bool Flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetCharMoveWait", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCharLookWait(bool Flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetCharLookWait", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCharDestroyCancel(bool in_flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetCharDestroyCancel", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(in_flag, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCharAnimWait(bool Flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetCharAnimWait", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetChangeBSWait(bool in_flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetChangeBSWait", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(in_flag, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetCancel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetCancel", 0)
            UE_CALL_FUNCTION()
        }
        static void SetCameraShakeWait(bool Flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetCameraShakeWait", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetBgMaskFadeWait(bool Flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetBgMaskFadeWait", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetBgFadeWait(bool Flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetBgFadeWait", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetAllClearEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:SetAllClearEnd", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
        }
        static void ResetMapChangeBgm()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:ResetMapChangeBgm", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
        }
        static int64 PlaySe(FString& in_path)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:PlaySe", 24)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(in_path, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x10)
        }
        static bool IsUpdateText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:IsUpdateText", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsTimeElapseEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:IsTimeElapseEnabled", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsThereWaitingEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:IsThereWaitingEvent", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsSkipRapid()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:IsSkipRapid", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsSkipAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:IsSkipAll", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsRunning()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:IsRunning", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsPageEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:IsPageEnd", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsCharSpawnWait()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:IsCharSpawnWait", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsCharDestroyCancel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:IsCharDestroyCancel", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsChangeBSWait()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:IsChangeBSWait", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void InitWork()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:InitWork", 0)
            UE_CALL_FUNCTION()
        }
        void InitMapChangeAfterFade()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:InitMapChangeAfterFade", 0)
            UE_CALL_FUNCTION()
        }
        void InitMapChange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:InitMapChange", 0)
            UE_CALL_FUNCTION()
        }
        static int32 GetTrackCameraEaseSteps(int32& Steps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:GetTrackCameraEaseSteps", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Steps, int32, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static float GetTrackCameraEaseInOutExp(float Alpha, float& InExp, float& OutExp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:GetTrackCameraEaseInOutExp", 16)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InExp, float, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutExp, float, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static TEnumAsByte<EEasingFunc::Type> GetTrackCameraEaseFuncType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:GetTrackCameraEaseFuncType", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EEasingFunc::Type>, 0x0)
        }
        FString GetTargetCharID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:GetTargetCharID", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static void GetSelectMessageArray(TArray<FScriptMessage>& MessageArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:GetSelectMessageArray", 16)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MessageArray, TArray<FScriptMessage>, 0x0)
        }
        static int32 GetSelectId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:GetSelectId", 4)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static void GetQuestionMessageArray(TArray<FScriptMessage>& MessageArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:GetQuestionMessageArray", 16)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MessageArray, TArray<FScriptMessage>, 0x0)
        }
        static void GetMessageArray(TArray<FScriptMessage>& MessageArray, EMessageMode Mode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:GetMessageArray", 17)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(Mode, EMessageMode, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MessageArray, TArray<FScriptMessage>, 0x0)
        }
        static EMapChangeBgm GetMapChangeBgmType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:GetMapChangeBgmType", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EMapChangeBgm, 0x0)
        }
        static FString GetMapChangeBgmSelectID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:GetMapChangeBgmSelectID", 16)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static bool GetGamePaused()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:GetGamePaused", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        AShinsenCharacter* GetChar(FString& in_id)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:GetChar", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(in_id, FString, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x10)
        }
        void EndMapChange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:EndMapChange", 0)
            UE_CALL_FUNCTION()
        }
        static void ClearWaitingEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:ClearWaitingEvent", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_CALL_STATIC_FUNCTION()
        }
        static bool CallEventScriptPath(FName in_path, FName in_label)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:CallEventScriptPath", 17)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(in_path, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(in_label, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool CallEventScriptId(FName in_id)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScriptDecoder:CallEventScriptId", 9)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenScriptDecoder")
            UE_COPY_PROPERTY_CUSTOM(in_id, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
