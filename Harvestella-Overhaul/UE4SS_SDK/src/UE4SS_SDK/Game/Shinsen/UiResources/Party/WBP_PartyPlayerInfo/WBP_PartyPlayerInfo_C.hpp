#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UTextBlock;
    class UTexture2D;
    class UWBP_PartyMessageDialog_C;
    class UWBP_PartyPlayerImage_C;
    class UWBP_PartyPlayerStatus_C;
    class UWidget;

    // Super Size: 0x2F8
    // Size: 0x3D8 (unaligned: 0x3D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartyPlayerInfo_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Acc1{}; // 0x300
        UCanvasPanel* CanvasPanel_Acc1Info{}; // 0x308
        UCanvasPanel* CanvasPanel_Acc2{}; // 0x310
        UCanvasPanel* CanvasPanel_Acc2Info{}; // 0x318
        UCanvasPanel* CanvasPanel_Dialog{}; // 0x320
        UCanvasPanel* CanvasPanel_JobL{}; // 0x328
        UCanvasPanel* CanvasPanel_JobLInfo{}; // 0x330
        UCanvasPanel* CanvasPanel_JobR{}; // 0x338
        UCanvasPanel* CanvasPanel_JobRInfo{}; // 0x340
        UCanvasPanel* CanvasPanel_JobU{}; // 0x348
        UCanvasPanel* CanvasPanel_JobUInfo{}; // 0x350
        UImage* Image_JobCursor{}; // 0x358
        UTextBlock* TextBlock_Acc1{}; // 0x360
        UTextBlock* TextBlock_Acc2{}; // 0x368
        UWBP_PartyPlayerImage_C* WBP_PartyPlayerImage{}; // 0x370
        UWBP_PartyPlayerStatus_C* WBP_PartyPlayerStatus{}; // 0x378
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x380
        int32 SelectIndex{}; // 0x390
        uint8 padding_1[0x4]{}; // 0x394
        FMulticastScriptDelegate EventDispatcher_JobSelect{}; // 0x398
        TArray<FString> JobIDArray{}; // 0x3A8
        TArray<FString> AccIDArray{}; // 0x3B8
        FMulticastScriptDelegate EventDispatcher_AccSelect{}; // 0x3C8

        // Functions.
        void FuncEnablePauseMenu(bool IsEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Func Enable Pause Menu", 1)
            UE_COPY_PROPERTY_CUSTOM(IsEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool CanEditAcc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Can Edit Acc", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CanEditJob()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Can Edit Job", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CanEdit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Can Edit", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetupTutorialGuide(FString& TutorialID, FString& TxtTutorialID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Setup Tutorial Guide", 32)
            UE_COPY_PROPERTY_CUSTOM(TutorialID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TxtTutorialID, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        int32 GetJobNum()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Get Job Num", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        bool CanRemove()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Can Remove", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CanRemoveAcc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Can Remove Acc", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CanRemoveJob()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Can Remove Job", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void AddChildtoFullCanvas(UCanvasPanel* Parent, UWidget* Content)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Add Child to Full Canvas", 16)
            UE_COPY_PROPERTY_CUSTOM(Parent, UCanvasPanel*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Content, UWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ActionMessageDialog(bool bIsJob)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Action Message Dialog", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsJob, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionRemoveAcc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Action Remove Acc", 0)
            UE_CALL_FUNCTION()
        }
        void ActionRemoveJob()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Action Remove Job", 0)
            UE_CALL_FUNCTION()
        }
        void ActionXPressed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Action XPressed", 0)
            UE_CALL_FUNCTION()
        }
        void ActionAccSelect(int32 EquipAccIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Action Acc Select", 4)
            UE_COPY_PROPERTY_CUSTOM(EquipAccIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionJobSelect(int32 EquipJobIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Action Job Select", 4)
            UE_COPY_PROPERTY_CUSTOM(EquipJobIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionDecide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Action Decide", 0)
            UE_CALL_FUNCTION()
        }
        void ActionSetSelectIndex(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Action Set Select Index", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionAddSelectIndex(int32 Add)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Action Add Select Index", 4)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionCancel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Action Cancel", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveAccID()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Remove Acc ID", 0)
            UE_CALL_FUNCTION()
        }
        void SetupAccMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Setup Acc Menu", 0)
            UE_CALL_FUNCTION()
        }
        bool CanJobChange()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Can Job Change", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetupAccIDArray()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Setup Acc ID Array", 0)
            UE_CALL_FUNCTION()
        }
        void SetupAccName(int32 AccIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Setup Acc Name", 4)
            UE_COPY_PROPERTY_CUSTOM(AccIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetJobSlotName(int32 MenuIndex, FString& JobSlotName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Get Job Slot Name", 24)
            UE_COPY_PROPERTY_CUSTOM(MenuIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(JobSlotName, FString, 0x8)
        }
        void GetSelectEquipInfo(bool& IsJob, bool& IsEmpty, FString& ID, int32& Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Get Select Equip Info", 28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsJob, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(IsEmpty, bool, 0x1)
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FString, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Index, int32, 0x18)
        }
        void UpdateCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Update Cursor", 0)
            UE_CALL_FUNCTION()
        }
        void GetInfoItemParent(int32 SelectIndex, UCanvasPanel*& CanvasPanel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Get Info Item Parent", 16)
            UE_COPY_PROPERTY_CUSTOM(SelectIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CanvasPanel, UCanvasPanel*, 0x8)
        }
        void SetSelectJobID(FString& JobID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Set Select Job ID", 16)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveJobID()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Remove Job ID", 0)
            UE_CALL_FUNCTION()
        }
        void AddSelectIndex(int32 Add, bool& IsChange)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Add Select Index", 5)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChange, bool, 0x4)
        }
        void SetupDialogFooter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Setup Dialog Footer", 0)
            UE_CALL_FUNCTION()
        }
        void SetupFooter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Setup Footer", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPlayerStatus()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Setup Player Status", 0)
            UE_CALL_FUNCTION()
        }
        void SetupJobMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Setup Job Menu", 0)
            UE_CALL_FUNCTION()
        }
        void SetupJobIDArray()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Setup Job ID Array", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPlayerImage(TArray<UTexture2D*>& Textures)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Setup Player Image", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Textures, TArray<UTexture2D*>, 0x0)
        }
        void SetupParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Setup Param", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(TArray<UTexture2D*>& Textures)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Func Setup", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Textures, TArray<UTexture2D*>, 0x0)
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuXPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:InputActionMenuXPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventMessageDialogOpen(UWBP_PartyMessageDialog_C* MessageDialog)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Event Message Dialog Open", 8)
            UE_COPY_PROPERTY_CUSTOM(MessageDialog, UWBP_PartyMessageDialog_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventMessageDialogEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Event Message Dialog End", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartyPlayerInfo(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:ExecuteUbergraph_WBP_PartyPlayerInfo", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_AccSelect__DelegateSignature(TArray<UTexture2D*>& Textures, TArray<FString>& EquipAccIDArray, int32 EquipAccIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:EventDispatcher_AccSelect__DelegateSignature", 36)
            UE_COPY_PROPERTY_CUSTOM(EquipAccIndex, int32, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Textures, TArray<UTexture2D*>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(EquipAccIDArray, TArray<FString>, 0x10)
        }
        void EventDispatcher_JobSelect__DelegateSignature(TArray<UTexture2D*>& Textures, TArray<FString>& EquipJobIDArray, int32 EquipJobIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:EventDispatcher_JobSelect__DelegateSignature", 36)
            UE_COPY_PROPERTY_CUSTOM(EquipJobIndex, int32, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Textures, TArray<UTexture2D*>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(EquipJobIDArray, TArray<FString>, 0x10)
        }
        void EventDispatcher_End__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerInfo.WBP_PartyPlayerInfo_C:EventDispatcher_End__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
