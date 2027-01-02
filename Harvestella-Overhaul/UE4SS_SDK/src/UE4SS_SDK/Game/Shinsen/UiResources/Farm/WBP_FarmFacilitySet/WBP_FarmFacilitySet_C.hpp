#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UOverlay;
    class UTextBlock;
    class UWBP_MenuButtonImage_C;

    // Super Size: 0x2F8
    // Size: 0x378 (unaligned: 0x378, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FarmFacilitySet_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Command1{}; // 0x300
        UCanvasPanel* CanvasPanel_Command2{}; // 0x308
        UImage* Image{}; // 0x310
        UImage* Image_2{}; // 0x318
        UImage* Image_3{}; // 0x320
        UImage* Image_17{}; // 0x328
        UImage* Image_CommandBack1{}; // 0x330
        UImage* Image_CommandBack2{}; // 0x338
        UOverlay* Overlay_Base{}; // 0x340
        UTextBlock* TextBlock_Command1{}; // 0x348
        UTextBlock* TextBlock_Command2{}; // 0x350
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage{}; // 0x358
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage2{}; // 0x360
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_LB{}; // 0x368
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_RB{}; // 0x370

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Farm/WBP_FarmFacilitySet.WBP_FarmFacilitySet_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidth(float Width)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Farm/WBP_FarmFacilitySet.WBP_FarmFacilitySet_C:SetWidth", 4)
            UE_COPY_PROPERTY_CUSTOM(Width, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_FarmFacilitySet(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Farm/WBP_FarmFacilitySet.WBP_FarmFacilitySet_C:ExecuteUbergraph_WBP_FarmFacilitySet", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
