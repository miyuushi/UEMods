#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Shinsen/UiResources/Reform/EReformUICategory/EReformUICategory.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UImage;
    class UWBP_MenuButtonImage_C;

    // Super Size: 0x2F8
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ReformCategorySelect_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        UImage* Image_CursorBG{}; // 0x2F8
        UImage* Image_CursorFrame{}; // 0x300
        UImage* Image_IconAll{}; // 0x308
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_ZL{}; // 0x310
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_ZR{}; // 0x318
        TEnumAsByte<EReformUICategory::Type> Category{}; // 0x320
        uint8 padding_1[0x7]{}; // 0x321
        FMulticastScriptDelegate EventDispatcher_ChangeCategory{}; // 0x328

        // Functions.
        void EventDispatcher_ChangeCategory__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformCategorySelect.WBP_ReformCategorySelect_C:EventDispatcher_ChangeCategory__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
