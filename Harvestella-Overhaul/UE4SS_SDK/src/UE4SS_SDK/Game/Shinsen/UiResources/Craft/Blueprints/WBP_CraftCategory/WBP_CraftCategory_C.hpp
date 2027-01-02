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
    class UWBP_MenuButtonImage_C;

    // Super Size: 0x2F8
    // Size: 0x418 (unaligned: 0x418, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_CraftCategory_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* Canvas_CookCategory{}; // 0x300
        UCanvasPanel* Canvas_CraftCategory{}; // 0x308
        UImage* Image_CategoryArrowL{}; // 0x310
        UImage* Image_CategoryArrowL_1{}; // 0x318
        UImage* Image_CategoryArrowR{}; // 0x320
        UImage* Image_CategoryArrowR_1{}; // 0x328
        UImage* Image_CategoryButtonZL{}; // 0x330
        UImage* Image_CategoryButtonZL_1{}; // 0x338
        UImage* Image_CategoryButtonZR{}; // 0x340
        UImage* Image_CategoryButtonZR_1{}; // 0x348
        UImage* Image_CategoryCursor{}; // 0x350
        UImage* Image_IconArgene{}; // 0x358
        UImage* Image_IconCookAll{}; // 0x360
        UImage* Image_IconCookOther{}; // 0x368
        UImage* Image_IconCraftAll{}; // 0x370
        UImage* Image_IconCraftOther{}; // 0x378
        UImage* Image_IconField{}; // 0x380
        UImage* Image_IconHome{}; // 0x388
        UImage* Image_IconLethe{}; // 0x390
        UImage* Image_IconNemea{}; // 0x398
        UImage* Image_IconShatolla{}; // 0x3A0
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_Craft_ZL{}; // 0x3A8
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_Craft_ZR{}; // 0x3B0
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_ZL{}; // 0x3B8
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_ZR{}; // 0x3C0
        FString Mode{}; // 0x3C8
        float CategoryCursorTargetOfs{}; // 0x3D8
        uint8 padding_1[0x4]{}; // 0x3DC
        FMulticastScriptDelegate ChangeSortModeDispatcher{}; // 0x3E0
        int32 PreIndex{}; // 0x3F0
        int32 SelectCategoryIndex{}; // 0x3F4
        TArray<UImage*> CategoryIconArray{}; // 0x3F8
        TArray<FString> SortModeArray{}; // 0x408

        // Functions.
        void SetCursorTargetOfs()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftCategory.WBP_CraftCategory_C:Set Cursor Target Ofs", 0)
            UE_CALL_FUNCTION()
        }
        void SetMode(FString& Mode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftCategory.WBP_CraftCategory_C:SetMode", 16)
            UE_COPY_PROPERTY_CUSTOM(Mode, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftCategory.WBP_CraftCategory_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLTPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftCategory.WBP_CraftCategory_C:InputActionMenuLTPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRTPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftCategory.WBP_CraftCategory_C:InputActionMenuRTPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_CraftCategory(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftCategory.WBP_CraftCategory_C:ExecuteUbergraph_WBP_CraftCategory", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ChangeSortModeDispatcher__DelegateSignature(FString& SortMode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftCategory.WBP_CraftCategory_C:ChangeSortModeDispatcher__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(SortMode, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
