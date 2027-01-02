#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>

namespace WSDK
{
    class URetainerBox;
    class UWBP_MenuButtonImage_C;

    // Super Size: 0x2F8
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_QuestInfoFrame_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        URetainerBox* RetainerBox_Button{}; // 0x2F8
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage{}; // 0x300

        // Functions.
        void VisibleButton(bool Visible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoFrame.WBP_QuestInfoFrame_C:Visible Button", 1)
            UE_COPY_PROPERTY_CUSTOM(Visible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoFrame.WBP_QuestInfoFrame_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
    };


}
