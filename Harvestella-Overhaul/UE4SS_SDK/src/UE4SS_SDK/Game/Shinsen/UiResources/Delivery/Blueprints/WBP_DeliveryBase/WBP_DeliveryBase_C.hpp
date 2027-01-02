#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Shinsen/UiResources/Delivery/Blueprints/SDeliveryTargetIndex/SDeliveryTargetIndex.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UTextBlock;
    class UWBP_ButtonAndTextItem_C;
    class UWBP_DeliveryItem_C;
    class UWBP_DeliveryMessageDialog_C;
    class UWBP_DishDeliveryRewardDialog_C;
    class UWBP_FishDeliveryRewardDialog_C;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x400 (unaligned: 0x3F9, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_DeliveryBase_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Anim_FadeOut{}; // 0x300
        UWidgetAnimation* Anim_FadeIn{}; // 0x308
        UCanvasPanel* CanvasPanel_Menu{}; // 0x310
        UImage* Image_Cursor{}; // 0x318
        UImage* Image_MainBG{}; // 0x320
        UTextBlock* TextBlock_45{}; // 0x328
        UWBP_ButtonAndTextItem_C* WBP_ButtonAndTextItem1{}; // 0x330
        UWBP_ButtonAndTextItem_C* WBP_ButtonAndTextItem2{}; // 0x338
        UWBP_DeliveryMessageDialog_C* WBP_DeliveryMessageDialog{}; // 0x340
        UWBP_DishDeliveryRewardDialog_C* WBP_DishDeliveryRewardDialog{}; // 0x348
        UWBP_FishDeliveryRewardDialog_C* WBP_FishDeliveryRewardDialog{}; // 0x350
        int32 NextIndexUp{}; // 0x358
        int32 NextIndexDown{}; // 0x35C
        int32 NextIndexLeft{}; // 0x360
        int32 NextIndexRight{}; // 0x364
        TArray<UWBP_DeliveryItem_C*> ItemArray{}; // 0x368
        int32 PreIndex{}; // 0x378
        int32 SelectIndex{}; // 0x37C
        FVector2D CursorTargetOfs{}; // 0x380
        int32 DeliveryType{}; // 0x388
        int32 DeliveryGroup{}; // 0x38C
        TArray<FString> DeliveryIDArray{}; // 0x390
        TMap<int32, FSDeliveryTargetIndex> SelectIndexMap{}; // 0x3A0
        int32 LastInput{}; // 0x3F0
        int32 BeforeIndex{}; // 0x3F4
        bool bItemOver{}; // 0x3F8

        // Functions.
        void CountCompleteNum()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:CountCompleteNum", 0)
            UE_CALL_FUNCTION()
        }
        void DecItem(bool& Success)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:Dec Item", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x0)
        }
        void SetNextIndex(int32 NextIndex, bool& IsChanged)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:Set Next Index", 5)
            UE_COPY_PROPERTY_CUSTOM(NextIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChanged, bool, 0x4)
        }
        void SetupIndexRoute()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:Setup Index Route", 0)
            UE_CALL_FUNCTION()
        }
        void SetDisableDeliveryButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:Set Disable Delivery Button", 0)
            UE_CALL_FUNCTION()
        }
        void SetStartIndex()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:Set Start Index", 0)
            UE_CALL_FUNCTION()
        }
        void MoveCursor(float DeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:Move Cursor", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool CheckReward(FString& ID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:CheckReward", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FString, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void GetDeliveryCount(int32& DeliveryCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:Get DeliveryCount", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DeliveryCount, int32, 0x0)
        }
        void SetDeliveredFlag(FString& DeliveryID, bool InValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:SetDeliveredFlag", 17)
            UE_COPY_PROPERTY_CUSTOM(DeliveryID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void GetIsReportable(int32 SelectIndex, bool& Return)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:Get Is Reportable", 5)
            UE_COPY_PROPERTY_CUSTOM(SelectIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Return, bool, 0x4)
        }
        void GetDeliveredFlag(FString& DeliveryID, bool& Return)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:GetDeliveredFlag", 17)
            UE_COPY_PROPERTY_CUSTOM(DeliveryID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Return, bool, 0x10)
        }
        void SetMenuItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:SetMenuItem", 0)
            UE_CALL_FUNCTION()
        }
        void SetNextIndex()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:SetNextIndex", 0)
            UE_CALL_FUNCTION()
        }
        void InitDeliveryMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:Init Delivery Menu", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndRewardDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:EndRewardDialog", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void EndFadeInAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:EndFadeInAnim", 0)
            UE_CALL_FUNCTION()
        }
        void EndFadeOutAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:EndFadeOutAnim", 0)
            UE_CALL_FUNCTION()
        }
        void EventEndMessageDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:Event End Message Dialog", 0)
            UE_CALL_FUNCTION()
        }
        void EventOpenMessageDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:Event Open Message Dialog", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_DeliveryBase(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryBase.WBP_DeliveryBase_C:ExecuteUbergraph_WBP_DeliveryBase", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
