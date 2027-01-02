#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UBorder;
    class UHorizontalBox;
    class UTextBlock;
    class UWBP_MenuButtonImage_C;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x3B8 (unaligned: 0x3B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ShopFrame_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Animation_Out{}; // 0x300
        UWidgetAnimation* Animation_In{}; // 0x308
        UBorder* Border_ButtonA{}; // 0x310
        UBorder* Border_ButtonB{}; // 0x318
        UBorder* Border_ButtonY{}; // 0x320
        UHorizontalBox* HorizontalBox_Acc{}; // 0x328
        UHorizontalBox* HorizontalBox_Ruck{}; // 0x330
        UTextBlock* TextBlock_AccMax{}; // 0x338
        UTextBlock* TextBlock_AccNum{}; // 0x340
        UTextBlock* TextBlock_ButtonA{}; // 0x348
        UTextBlock* TextBlock_ButtonB{}; // 0x350
        UTextBlock* TextBlock_ButtonY{}; // 0x358
        UTextBlock* TextBlock_MoneyNum{}; // 0x360
        UTextBlock* TextBlock_RuckMax{}; // 0x368
        UTextBlock* TextBlock_RuckNum{}; // 0x370
        UTextBlock* TextBlock_Title{}; // 0x378
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage{}; // 0x380
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_536{}; // 0x388
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_751{}; // 0x390
        FLinearColor RedColor{}; // 0x398
        FLinearColor GrayColor{}; // 0x3A8

        // Functions.
        void GetRuckInfo(int32& Num, int32& Max)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopFrame.WBP_ShopFrame_C:Get Ruck Info", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Num, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Max, int32, 0x4)
        }
        void SetupButtonBorder(UBorder* Border, FText Text, bool bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopFrame.WBP_ShopFrame_C:Setup Button Border", 33)
            UE_COPY_PROPERTY_CUSTOM(Border, UBorder*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Text, FText, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x20)
            UE_CALL_FUNCTION()
        }
        void FuncSetButtonText(FText AButtonText, FText BButtonText, FText YButtonText, bool bAButtonEnable, bool bBButtonEnable, bool bYButtonEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopFrame.WBP_ShopFrame_C:Func Set Button Text", 75)
            UE_COPY_PROPERTY_CUSTOM(AButtonText, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BButtonText, FText, 0x18)
            UE_COPY_PROPERTY_CUSTOM(YButtonText, FText, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bAButtonEnable, bool, 0x48)
            UE_COPY_PROPERTY_CUSTOM(bBButtonEnable, bool, 0x49)
            UE_COPY_PROPERTY_CUSTOM(bYButtonEnable, bool, 0x4A)
            UE_CALL_FUNCTION()
        }
        void FuncSetAccInfo(bool bVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopFrame.WBP_ShopFrame_C:Func Set Acc Info", 1)
            UE_COPY_PROPERTY_CUSTOM(bVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncSetRuckInfo(bool bVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopFrame.WBP_ShopFrame_C:Func Set Ruck Info", 1)
            UE_COPY_PROPERTY_CUSTOM(bVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncUpdateMoney(bool IsEnoughMoney)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopFrame.WBP_ShopFrame_C:Func Update Money", 1)
            UE_COPY_PROPERTY_CUSTOM(IsEnoughMoney, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncSetTitleText(FText Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopFrame.WBP_ShopFrame_C:Func Set Title Text", 24)
            UE_COPY_PROPERTY_CUSTOM(Text, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventAnimationFI()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopFrame.WBP_ShopFrame_C:Event Animation FI", 0)
            UE_CALL_FUNCTION()
        }
        void EventAnimationFO()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopFrame.WBP_ShopFrame_C:Event Animation FO", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_ShopFrame(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopFrame.WBP_ShopFrame_C:ExecuteUbergraph_WBP_ShopFrame", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
