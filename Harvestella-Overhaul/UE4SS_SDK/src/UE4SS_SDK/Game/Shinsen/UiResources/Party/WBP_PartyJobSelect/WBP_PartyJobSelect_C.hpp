#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UScrollBox;
    class UTextBlock;
    class UTexture2D;
    class UWBP_PartyJobInfoItem_C;
    class UWBP_PartyPassiveInfo_C;
    class UWBP_PartyPlayerImage_C;
    class UWBP_PartySkillInfo_C;

    // Super Size: 0x2F8
    // Size: 0x400 (unaligned: 0x400, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartyJobSelect_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Emblem{}; // 0x300
        UCanvasPanel* CanvasPanel_List{}; // 0x308
        UCanvasPanel* CanvasPanel_NameIcon{}; // 0x310
        UImage* Image_Cursor{}; // 0x318
        UImage* Image_CursorBG{}; // 0x320
        UImage* Image_TitleJobL{}; // 0x328
        UImage* Image_TitleJobR{}; // 0x330
        UImage* Image_TitleJobU{}; // 0x338
        UScrollBox* ScrollBox_BGList{}; // 0x340
        UScrollBox* ScrollBox_ItemList{}; // 0x348
        UTextBlock* TextBlock_Name{}; // 0x350
        UWBP_PartyPassiveInfo_C* WBP_PartyPassiveInfo1{}; // 0x358
        UWBP_PartyPassiveInfo_C* WBP_PartyPassiveInfo2{}; // 0x360
        UWBP_PartyPassiveInfo_C* WBP_PartyPassiveInfo3{}; // 0x368
        UWBP_PartyPassiveInfo_C* WBP_PartyPassiveInfo4{}; // 0x370
        UWBP_PartyPlayerImage_C* WBP_PartyPlayerImage{}; // 0x378
        UWBP_PartySkillInfo_C* WBP_PartySkillInfo1{}; // 0x380
        UWBP_PartySkillInfo_C* WBP_PartySkillInfo2{}; // 0x388
        UWBP_PartySkillInfo_C* WBP_PartySkillInfo3{}; // 0x390
        UWBP_PartySkillInfo_C* WBP_PartySkillInfo4{}; // 0x398
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x3A0
        TArray<FString> JobIDArray{}; // 0x3B0
        int32 JobIDIndex{}; // 0x3C0
        uint8 padding_1[0x4]{}; // 0x3C4
        FString JobID{}; // 0x3C8
        int32 SelectIndex{}; // 0x3D8
        int32 SelectIndexMax{}; // 0x3DC
        TArray<FString> JobMenuArray{}; // 0x3E0
        FMulticastScriptDelegate EventDispatcher_Exit{}; // 0x3F0

        // Functions.
        void FuncEnablePauseMenu(bool IsEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Func Enable Pause Menu", 1)
            UE_COPY_PROPERTY_CUSTOM(IsEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetSelectJobID(FString& JobID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Get Select Job ID", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(JobID, FString, 0x0)
        }
        void SetupTutorialGuide(FString& TutorialID, FString& TxtTutorialID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Setup Tutorial Guide", 32)
            UE_COPY_PROPERTY_CUSTOM(TutorialID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TxtTutorialID, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void ActionAddSelectIndex(int32 Add)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Action Add Select Index", 4)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionDecide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Action Decide", 0)
            UE_CALL_FUNCTION()
        }
        void GetJobSlotName(int32 MenuIndex, FString& JobSlotName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Get Job Slot Name", 24)
            UE_COPY_PROPERTY_CUSTOM(MenuIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(JobSlotName, FString, 0x8)
        }
        void SetJobID(FString& JobID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Set Job ID", 16)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupJobMenuArray()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Setup Job Menu Array", 0)
            UE_CALL_FUNCTION()
        }
        void SetupFooter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Setup Footer", 0)
            UE_CALL_FUNCTION()
        }
        void SetupEmblem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Setup Emblem", 0)
            UE_CALL_FUNCTION()
        }
        void SetupSkillInfoPassive(FString& JobID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Setup Skill Info Passive", 16)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupSkillInfoSkill(FString& JobID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Setup Skill Info Skill", 16)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupSkillInfoTitle(FString& JobID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Setup Skill Info Title", 16)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupSkillInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Setup Skill Info", 0)
            UE_CALL_FUNCTION()
        }
        void SetupName(FString& JobID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Setup Name", 16)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupCategoryIcon(FString& CateroryID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Setup CategoryIcon", 16)
            UE_COPY_PROPERTY_CUSTOM(CateroryID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void IsIndexItemEnable(bool& IsEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Is Index Item Enable", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsEnable, bool, 0x0)
        }
        void GetIndexInfoItem(UWBP_PartyJobInfoItem_C*& InfoItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Get Index Info Item", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InfoItem, UWBP_PartyJobInfoItem_C*, 0x0)
        }
        void GetJobIndex(FString& JobID, int32& JobIndex, bool& IsEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Get Job Index", 21)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(JobIndex, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(IsEnable, bool, 0x14)
        }
        void SetupTitleJobIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Setup Title Job Icon", 0)
            UE_CALL_FUNCTION()
        }
        float GetCursorPosition()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Get Cursor Position", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void UpdateCursor(float DeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Update Cursor", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Setup Cursor", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateScroll(bool AnimateScroll)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Update Scroll", 1)
            UE_COPY_PROPERTY_CUSTOM(AnimateScroll, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddSelectIndex(int32 Add, bool& IsChange)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Add Select Index", 5)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChange, bool, 0x4)
        }
        void SetupMenuList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Setup Menu List", 0)
            UE_CALL_FUNCTION()
        }
        void SetupSelectIndex()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Setup Select Index", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPlayerImage(TArray<UTexture2D*>& Textures)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Setup Player Image", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Textures, TArray<UTexture2D*>, 0x0)
        }
        void SetupParam(TArray<FString>& JobIDArray, int32 JobIDIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Setup Param", 20)
            UE_COPY_PROPERTY_CUSTOM(JobIDIndex, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(JobIDArray, TArray<FString>, 0x0)
        }
        void FuncSetup(TArray<UTexture2D*>& Textures, TArray<FString>& JobIDArray, int32 JobIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Func Setup", 36)
            UE_COPY_PROPERTY_CUSTOM(JobIndex, int32, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Textures, TArray<UTexture2D*>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(JobIDArray, TArray<FString>, 0x10)
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartyJobSelect(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:ExecuteUbergraph_WBP_PartyJobSelect", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_Exit__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:EventDispatcher_Exit__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_End__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobSelect.WBP_PartyJobSelect_C:EventDispatcher_End__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
