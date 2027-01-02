#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdItem.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x448 (unaligned: 0x448, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ImportantItemListItem_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_Category{}; // 0x300
        UTextBlock* TextBlock_Name{}; // 0x308
        FMdItem MdItem{}; // 0x310
        bool bEnableBuy{}; // 0x440
        uint8 padding_1[0x3]{}; // 0x441
        int32 Price{}; // 0x444

        // Functions.
        void SetInfoText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemListItem.WBP_ImportantItemListItem_C:SetInfoText", 0)
            UE_CALL_FUNCTION()
        }
        void Func_Setup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemListItem.WBP_ImportantItemListItem_C:Func_Setup", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_0DFEBDFF408D8D8CC1B3008F84785033(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemListItem.WBP_ImportantItemListItem_C:OnLoaded_0DFEBDFF408D8D8CC1B3008F84785033", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Event_SetCategoryIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemListItem.WBP_ImportantItemListItem_C:Event_SetCategoryIcon", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemListItem.WBP_ImportantItemListItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_ImportantItemListItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemListItem.WBP_ImportantItemListItem_C:ExecuteUbergraph_WBP_ImportantItemListItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
