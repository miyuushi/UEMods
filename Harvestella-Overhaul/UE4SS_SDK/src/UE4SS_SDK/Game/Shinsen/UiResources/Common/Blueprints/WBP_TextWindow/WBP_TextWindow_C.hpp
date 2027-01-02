#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/QualifiedFrameTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFadeParam.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScriptParam.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScriptQuake.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/KeyEvent.hpp>
#include <UE4SS_SDK/Script/SlateCore/PointerEvent.hpp>
#include <UE4SS_SDK/Script/UMG/EventReply.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ACharacter;
    class ALevelSequenceActor;
    class AShinsenCharacter;
    class UBackgroundBlur;
    class UBorder;
    class UCanvasPanel;
    class UImage;
    class UObject;
    class USQEXSEADSoundBank;
    class UScrollBox;
    class UTextBlock;
    class UTexture2D;
    class UUserWidget;
    class UWBP_Bustup_C;
    class UWBP_MesWin_C;
    class UWBP_MessageCursor_C;
    class UWBP_MultiLineRubyTextCC_C;
    class UWBP_MultiLineRubyText_C;
    class UWBP_SelectMenu_C;
    class UWBP_Subtitle_C;
    class UWBP_SystemMessageWindow_C;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x260
    // Size: 0x5F0 (unaligned: 0x5F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_TextWindow_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UWidgetAnimation* AnimationFF{}; // 0x268
        UWidgetAnimation* BustupIn{}; // 0x270
        UBackgroundBlur* BackgroundBlur_181{}; // 0x278
        UBorder* Border_1{}; // 0x280
        UBorder* Border_BgMask{}; // 0x288
        UBorder* Border_Mask{}; // 0x290
        UCanvasPanel* CanvasPanel_BG{}; // 0x298
        UCanvasPanel* CanvasPanel_BreakTimeItem{}; // 0x2A0
        UCanvasPanel* CanvasPanel_Caption{}; // 0x2A8
        UCanvasPanel* CanvasPanel_FF{}; // 0x2B0
        UCanvasPanel* CanvasPanel_GsBg{}; // 0x2B8
        UCanvasPanel* CanvasPanel_Innermost{}; // 0x2C0
        UCanvasPanel* CanvasPanel_WBP{}; // 0x2C8
        UCanvasPanel* CanvasPanelBustup{}; // 0x2D0
        UCanvasPanel* CanvasPanelLog{}; // 0x2D8
        UCanvasPanel* CanvasPanelSubtitle{}; // 0x2E0
        UCanvasPanel* CanvasPanelSysMes{}; // 0x2E8
        UCanvasPanel* CanvasPanelWindow{}; // 0x2F0
        UTextBlock* DebugFrameDisp{}; // 0x2F8
        UTextBlock* DebugLogTextID{}; // 0x300
        UImage* Image_Bg{}; // 0x308
        UImage* Image_BreakTimeItem{}; // 0x310
        UImage* Image_GsBg{}; // 0x318
        UImage* Image_NameUnderline{}; // 0x320
        UImage* Img_BustupL{}; // 0x328
        UImage* Img_BustupR{}; // 0x330
        UScrollBox* ScrollBox_0{}; // 0x338
        UTextBlock* Text_Name{}; // 0x340
        UWBP_MessageCursor_C* WBP_MessageCursor{}; // 0x348
        UWBP_MessageCursor_C* WBP_MessageCursorSysWin{}; // 0x350
        UWBP_MesWin_C* WBP_MesWin{}; // 0x358
        UWBP_MultiLineRubyText_C* WBP_MultiLineRubyText_92{}; // 0x360
        UWBP_MultiLineRubyTextCC_C* WBP_MultiLineRubyTextCC_Caption{}; // 0x368
        UWBP_SelectMenu_C* WBP_SelectMenu{}; // 0x370
        UWBP_Subtitle_C* WBP_Subtitle{}; // 0x378
        UWBP_SystemMessageWindow_C* WBP_SystemMessageWindow{}; // 0x380
        FString Text{}; // 0x388
        int32 DispLength{}; // 0x398
        bool IsAnimation{}; // 0x39C
        uint8 padding_1[0x3]{}; // 0x39D
        float WaitNextDisp{}; // 0x3A0
        bool IsUpdateText{}; // 0x3A4
        bool IsDispWidget{}; // 0x3A5
        bool IsActive{}; // 0x3A6
        uint8 padding_2[0x1]{}; // 0x3A7
        float FadeValue{}; // 0x3A8
        uint8 padding_3[0x4]{}; // 0x3AC
        FScriptQuake MesWinQuake{}; // 0x3B0
        FScriptParam ScriptParamTemp{}; // 0x3D0
        bool IsDispSelect{}; // 0x4A8
        uint8 padding_4[0x7]{}; // 0x4A9
        FTimerHandle TH_MesWinFade{}; // 0x4B0
        bool IsMesWinFade{}; // 0x4B8
        EFadeParam MesWinFadeParam{}; // 0x4B9
        uint8 padding_5[0x2]{}; // 0x4BA
        int32 BustupMoveCount{}; // 0x4BC
        bool IsAllClear{}; // 0x4C0
        bool IsSysWinFade{}; // 0x4C1
        EFadeParam SysWinFadeParam{}; // 0x4C2
        bool IsLevelSequencePlaying{}; // 0x4C3
        uint8 padding_6[0x4]{}; // 0x4C4
        ALevelSequenceActor* LevelSequenceActor{}; // 0x4C8
        ACharacter* LevelSequenceBindPlayer{}; // 0x4D0
        bool IsSubtitleFade{}; // 0x4D8
        EFadeParam SubtitleFadeParam{}; // 0x4D9
        uint8 padding_7[0x2]{}; // 0x4DA
        float SubtitleLife{}; // 0x4DC
        FQualifiedFrameTime LsPauseFrameKeep{}; // 0x4E0
        FQualifiedFrameTime LsCurrntTime{}; // 0x4F0
        bool IsBgMaskFade{}; // 0x500
        uint8 padding_8[0x3]{}; // 0x501
        FLinearColor BgMaskBaseColor{}; // 0x504
        FLinearColor BgMaskColor{}; // 0x514
        float BgMaskFadeTimer{}; // 0x524
        float BgMaskFadeTime{}; // 0x528
        uint8 padding_9[0x4]{}; // 0x52C
        TMap<FString, UUserWidget*> WbpMap{}; // 0x530
        bool IsSendMarkDisp{}; // 0x580
        bool IsSelectMenuFade{}; // 0x581
        EFadeParam SelectMenuFadeParam{}; // 0x582
        bool IsWbpLoading{}; // 0x583
        bool IsWbpStandalone{}; // 0x584
        uint8 padding_10[0x3]{}; // 0x585
        int32 WbpZOrder{}; // 0x588
        bool IsBgFade{}; // 0x58C
        uint8 padding_11[0x3]{}; // 0x58D
        float BgFadeTime{}; // 0x590
        float BgFadeTimer{}; // 0x594
        EFadeParam BgFadeParam{}; // 0x598
        uint8 padding_12[0x3]{}; // 0x599
        int32 SysWinStyle{}; // 0x59C
        float CaptionLife{}; // 0x5A0
        float CaptionFadeInTime{}; // 0x5A4
        float CaptionFadeOutTime{}; // 0x5A8
        bool IsCaption{}; // 0x5AC
        EFadeParam CaptionFadeParam{}; // 0x5AD
        uint8 padding_13[0x2]{}; // 0x5AE
        float CaptionFadeTimer{}; // 0x5B0
        bool IsBreakTimeItemFade{}; // 0x5B4
        uint8 padding_14[0x3]{}; // 0x5B5
        float BreakTimeItemFadeTimer{}; // 0x5B8
        float BreakTimeItemFadeTime{}; // 0x5BC
        EFadeParam BreakTimeItemFadeParam{}; // 0x5C0
        uint8 padding_15[0x3]{}; // 0x5C1
        float SysWinCursorPosX{}; // 0x5C4
        bool IsGsBgFade{}; // 0x5C8
        uint8 padding_16[0x3]{}; // 0x5C9
        float GsBgFadeTime{}; // 0x5CC
        float GsBgFadeTimer{}; // 0x5D0
        EFadeParam GsBgFadeParam{}; // 0x5D4
        uint8 padding_17[0x3]{}; // 0x5D5
        UUserWidget* InputNameWidget{}; // 0x5D8
        FString InputNameCharID{}; // 0x5E0

        // Functions.
        void IsDisp(bool& IsDisp)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:IsDisp", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsDisp, bool, 0x0)
        }
        void FuncUpdateCaption(float InDelta)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:FuncUpdateCaption", 4)
            UE_COPY_PROPERTY_CUSTOM(InDelta, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncUpdateAllClear()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:Func Update All Clear", 0)
            UE_CALL_FUNCTION()
        }
        void FuncPlaySe(USQEXSEADSoundBank* InSoundBank)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:FuncPlaySe", 8)
            UE_COPY_PROPERTY_CUSTOM(InSoundBank, USQEXSEADSoundBank*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncCharAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:FuncCharAnim", 0)
            UE_CALL_FUNCTION()
        }
        void FuncUpdateSubtitle(float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:FuncUpdateSubtitle", 4)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncPlayAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:FuncPlayAnim", 0)
            UE_CALL_FUNCTION()
        }
        void FuncGetCharObj(FString& CharID, AShinsenCharacter*& CharObj)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:FuncGetCharObj", 24)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CharObj, AShinsenCharacter*, 0x10)
        }
        void FuncSetTurn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:FuncSetTurn", 0)
            UE_CALL_FUNCTION()
        }
        void FuncUpdateCanvasPanelFade(float InDeltaTime, bool& RefFadeFlag, EFadeParam& RefFadeParam, UCanvasPanel*& RefTarget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:FuncUpdateCanvasPanelFade", 16)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RefFadeFlag, bool, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(RefFadeParam, EFadeParam, 0x5)
            UE_COPY_OUT_PROPERTY_CUSTOM(RefTarget, UCanvasPanel*, 0x8)
        }
        void FuncUpdateText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:FuncUpdateText", 0)
            UE_CALL_FUNCTION()
        }
        void FuncUpdateMesWin(float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:FuncUpdateMesWin", 4)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncUpdateBustupMove(float InputPin)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:FuncUpdateBustupMove", 4)
            UE_COPY_PROPERTY_CUSTOM(InputPin, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncFrameOutBustup(FString& ID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:FuncFrameOutBustup", 16)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncSetCanvasPanelFade(EFadeParam& ResFadeParam, EFadeParam FadeParam, bool& RefFadeFlag, UCanvasPanel*& Target)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:FuncSetCanvasPanelFade", 16)
            UE_COPY_PROPERTY_CUSTOM(FadeParam, EFadeParam, 0x1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ResFadeParam, EFadeParam, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(RefFadeFlag, bool, 0x2)
            UE_COPY_OUT_PROPERTY_CUSTOM(Target, UCanvasPanel*, 0x8)
        }
        void FuncSetMesSendMarkAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:FuncSetMesSendMarkAnim", 0)
            UE_CALL_FUNCTION()
        }
        void FuncRemoveBustup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:FuncRemoveBustup", 0)
            UE_CALL_FUNCTION()
        }
        void FuncGetBustupTarget(FString& ID, bool IsSpawn, bool IsOverwrite, UWBP_Bustup_C*& OutputPin, bool& Spawn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:FuncGetBustupTarget", 33)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsSpawn, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(IsOverwrite, bool, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutputPin, UWBP_Bustup_C*, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Spawn, bool, 0x20)
        }
        void FuncSetBustupPos()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:FuncSetBustupPos", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetBustup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:FuncSetBustup", 0)
            UE_CALL_FUNCTION()
        }
        void FuncQuake(float InDeltaTime, UWidget* Target, FScriptQuake InParam, FScriptQuake& OutParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:FuncQuake", 80)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, UWidget*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InParam.IsQuake, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InParam.IsUnlimited, 0x10, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InParam.Range, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InParam.Timer, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InParam.ID, 0x10, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutParam, FScriptQuake, 0x30)
        }
        FEventReply OnMouseButtonDown(FGeometry MyGeometry, FPointerEvent& MouseEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:OnMouseButtonDown", 352)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MouseEvent, FPointerEvent, 0x38)
            UE_RETURN_PROPERTY_CUSTOM(FEventReply, 0xA8)
        }
        FEventReply OnKeyDown(FGeometry MyGeometry, FKeyEvent InKeyEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:OnKeyDown", 296)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEventReply, 0x70)
        }
        void OnLoaded_F29B6E70430CEC90DB0075A39D58FAB0(UClass* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:OnLoaded_F29B6E70430CEC90DB0075A39D58FAB0", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UClass*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBustup(UTexture2D* NewImage, bool Right)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:SetBustup", 9)
            UE_COPY_PROPERTY_CUSTOM(NewImage, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Right, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetTextMessage(FString& NewMessage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:SetTextMessage", 16)
            UE_COPY_PROPERTY_CUSTOM(NewMessage, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTextName(FString& NewName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:SetTextName", 16)
            UE_COPY_PROPERTY_CUSTOM(NewName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBustupPosition(FVector2D NewPosition, bool Right)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:SetBustupPosition", 9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewPosition.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewPosition.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Right, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetMessageWindowQuake(bool IsQuake, bool IsUnlimited, float Range, float Time)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:SetMessageWindowQuake", 12)
            UE_COPY_PROPERTY_CUSTOM(IsQuake, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsUnlimited, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(Range, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void SetVisible(bool IsVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:SetVisible", 1)
            UE_COPY_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventKeyDown()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:EventKeyDown", 0)
            UE_CALL_FUNCTION()
        }
        void CallScriptCommand(FScriptParam& NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:CallScriptCommand", 216)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewParam, FScriptParam, 0x0)
        }
        void InitTextWindow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:InitTextWindow", 0)
            UE_CALL_FUNCTION()
        }
        void OnInitialized()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:OnInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void EndTextWindow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:EndTextWindow", 0)
            UE_CALL_FUNCTION()
        }
        void Event_ShopEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:Event_ShopEnd", 0)
            UE_CALL_FUNCTION()
        }
        void Event_ReformEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:Event_ReformEnd", 0)
            UE_CALL_FUNCTION()
        }
        void CraftEndEvent(bool bExec)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:CraftEndEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(bExec, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void MailboxEndEvent(bool bExec)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:MailboxEndEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(bExec, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Job()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:Job", 0)
            UE_CALL_FUNCTION()
        }
        void CharReward()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:CharReward", 0)
            UE_CALL_FUNCTION()
        }
        void QuestOrderEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:QuestOrderEnd", 0)
            UE_CALL_FUNCTION()
        }
        void CharEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:CharEnd", 0)
            UE_CALL_FUNCTION()
        }
        void RewordEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:RewordEnd", 0)
            UE_CALL_FUNCTION()
        }
        void QuestEndEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:QuestEndEnd", 0)
            UE_CALL_FUNCTION()
        }
        void QuestStartEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:QuestStartEnd", 0)
            UE_CALL_FUNCTION()
        }
        void StoryEndEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:StoryEndEnd", 0)
            UE_CALL_FUNCTION()
        }
        void StortStartEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:StortStartEnd", 0)
            UE_CALL_FUNCTION()
        }
        void EndInputWidget(bool bComitted, FText CommitText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:EndInputWidget", 32)
            UE_COPY_PROPERTY_CUSTOM(bComitted, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CommitText, FText, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_TextWindow(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_TextWindow.WBP_TextWindow_C:ExecuteUbergraph_WBP_TextWindow", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
