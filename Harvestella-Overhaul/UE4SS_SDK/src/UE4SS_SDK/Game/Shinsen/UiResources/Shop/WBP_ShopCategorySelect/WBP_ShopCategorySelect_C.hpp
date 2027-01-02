#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShopUICategory.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UImage;
    class UWBP_MenuButtonImage_C;

    // Super Size: 0x2F8
    // Size: 0x358 (unaligned: 0x358, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ShopCategorySelect_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        UImage* Image_CursorBG{}; // 0x2F8
        UImage* Image_CursorFrame{}; // 0x300
        UImage* Image_IconAccessory{}; // 0x308
        UImage* Image_IconAll{}; // 0x310
        UImage* Image_IconOthers{}; // 0x318
        UImage* Image_IconRecipe{}; // 0x320
        UImage* Image_IconSeed{}; // 0x328
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_ZL{}; // 0x330
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_ZR{}; // 0x338
        EShopUICategory Category{}; // 0x340
        uint8 padding_1[0x7]{}; // 0x341
        FMulticastScriptDelegate EventDispatcher_ChangeCategory{}; // 0x348

        // Functions.
        void Func_SetCategory(EShopUICategory Category)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopCategorySelect.WBP_ShopCategorySelect_C:Func_SetCategory", 1)
            UE_COPY_PROPERTY_CUSTOM(Category, EShopUICategory, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_ChangeCategory__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopCategorySelect.WBP_ShopCategorySelect_C:EventDispatcher_ChangeCategory__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
