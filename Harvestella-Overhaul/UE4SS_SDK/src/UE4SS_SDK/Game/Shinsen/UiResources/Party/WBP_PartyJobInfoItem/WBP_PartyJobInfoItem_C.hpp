#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UBorder;
    class UImage;
    class UObject;
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x358 (unaligned: 0x358, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartyJobInfoItem_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UBorder* Border_Window{}; // 0x300
        UImage* Image_CategoryIcon{}; // 0x308
        UImage* Image_JobLIcon{}; // 0x310
        UImage* Image_JobRIcon{}; // 0x318
        UImage* Image_JobUIcon{}; // 0x320
        UTextBlock* TextBlock_Name{}; // 0x328
        FString JobID{}; // 0x330
        int32 JobIndex{}; // 0x340
        bool IsEnable{}; // 0x344
        uint8 padding_1[0x3]{}; // 0x345
        FString ItemCategoryID{}; // 0x348

        // Functions.
        void SetupNone()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobInfoItem.WBP_PartyJobInfoItem_C:Setup None", 0)
            UE_CALL_FUNCTION()
        }
        void Func_IsEnable(bool& IsEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobInfoItem.WBP_PartyJobInfoItem_C:Func_IsEnable", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsEnable, bool, 0x0)
        }
        void SetupGrayOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobInfoItem.WBP_PartyJobInfoItem_C:SetupGrayOut", 0)
            UE_CALL_FUNCTION()
        }
        void SetupJobIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobInfoItem.WBP_PartyJobInfoItem_C:Setup JobIcon", 0)
            UE_CALL_FUNCTION()
        }
        void SetupCategoryIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobInfoItem.WBP_PartyJobInfoItem_C:Setup CategoryIcon", 0)
            UE_CALL_FUNCTION()
        }
        void SetupParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobInfoItem.WBP_PartyJobInfoItem_C:SetupParam", 0)
            UE_CALL_FUNCTION()
        }
        void SetupName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobInfoItem.WBP_PartyJobInfoItem_C:SetupName", 0)
            UE_CALL_FUNCTION()
        }
        void Func_Setup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobInfoItem.WBP_PartyJobInfoItem_C:Func_Setup", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_A50226D84F00971112996B8EB7B0C77E(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobInfoItem.WBP_PartyJobInfoItem_C:OnLoaded_A50226D84F00971112996B8EB7B0C77E", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Event_LoadImage(FString& Path, UImage* Image)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobInfoItem.WBP_PartyJobInfoItem_C:Event_LoadImage", 24)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x10)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobInfoItem.WBP_PartyJobInfoItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartyJobInfoItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyJobInfoItem.WBP_PartyJobInfoItem_C:ExecuteUbergraph_WBP_PartyJobInfoItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
