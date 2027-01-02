#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetJobTreeItem.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;

    // Super Size: 0x328
    // Size: 0x340 (unaligned: 0x340, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_JobBoardStartIcon_C : public WSDK::UShinsenWidgetJobTreeItem
    {
    public:
        // Properties.
        UImage* Image_Icon{}; // 0x328
        FString PanelID{}; // 0x330

        // Functions.
        void UpdateIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardStartIcon.WBP_JobBoardStartIcon_C:UpdateIcon", 0)
            UE_CALL_FUNCTION()
        }
    };


}
