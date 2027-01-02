#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScriptMessage.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/Slate/EDescendantScrollDestination.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/KeyEvent.hpp>
#include <UE4SS_SDK/Script/UMG/EventReply.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UScrollBox;
    class UWBP_SelectItem_C;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x368 (unaligned: 0x364, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_SelectMenu_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* ArrowAnim{}; // 0x300
        UCanvasPanel* CanvasPanel_1{}; // 0x308
        UImage* Image_Arrow_D{}; // 0x310
        UImage* Image_Arrow_U{}; // 0x318
        UScrollBox* ScrollBox_0{}; // 0x320
        UWBP_SelectItem_C* WBP_SelectItem{}; // 0x328
        UWBP_SelectItem_C* WBP_SelectItem_0{}; // 0x330
        int32 SelectID{}; // 0x338
        int32 CancelId{}; // 0x33C
        float TempOfsY{}; // 0x340
        bool IsEndSelect{}; // 0x344
        bool IsPause{}; // 0x345
        uint8 padding_1[0x2]{}; // 0x346
        int32 FocusItemIndexTemp{}; // 0x348
        float EndSelectTimer{}; // 0x34C
        bool IsEndSelextFixed{}; // 0x350
        uint8 padding_2[0x3]{}; // 0x351
        int32 ItemCount{}; // 0x354
        EDescendantScrollDestination ScrollDestination{}; // 0x358
        uint8 padding_3[0x3]{}; // 0x359
        float KeyWait{}; // 0x35C
        float KeyWaitDef{}; // 0x360

        // Functions.
        void UpdateItem(bool isSetup)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectMenu.WBP_SelectMenu_C:UpdateItem", 1)
            UE_COPY_PROPERTY_CUSTOM(isSetup, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetScrollBoxSizeAndPos(FVector2D& Size, FVector2D& Position, int32& ItemCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectMenu.WBP_SelectMenu_C:GetScrollBoxSizeAndPos", 20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Size, FVector2D, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Position, FVector2D, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemCount, int32, 0x10)
        }
        bool IsButtonEable()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectMenu.WBP_SelectMenu_C:Is Button Eable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void PauseCheck()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectMenu.WBP_SelectMenu_C:PauseCheck", 0)
            UE_CALL_FUNCTION()
        }
        void EndSelect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectMenu.WBP_SelectMenu_C:EndSelect", 0)
            UE_CALL_FUNCTION()
        }
        FEventReply OnKeyDown(FGeometry MyGeometry, FKeyEvent InKeyEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectMenu.WBP_SelectMenu_C:OnKeyDown", 296)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEventReply, 0x70)
        }
        void SetupSelect(int32 CurIndex, int32 CancelIndex, TArray<FScriptMessage>& ScrMesArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectMenu.WBP_SelectMenu_C:SetupSelect", 24)
            UE_COPY_PROPERTY_CUSTOM(CurIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CancelIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScrMesArray, TArray<FScriptMessage>, 0x8)
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectMenu.WBP_SelectMenu_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectMenu.WBP_SelectMenu_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectMenu.WBP_SelectMenu_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectMenu.WBP_SelectMenu_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectMenu.WBP_SelectMenu_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectMenu.WBP_SelectMenu_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectMenu.WBP_SelectMenu_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectMenu.WBP_SelectMenu_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_SelectMenu(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectMenu.WBP_SelectMenu_C:ExecuteUbergraph_WBP_SelectMenu", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
