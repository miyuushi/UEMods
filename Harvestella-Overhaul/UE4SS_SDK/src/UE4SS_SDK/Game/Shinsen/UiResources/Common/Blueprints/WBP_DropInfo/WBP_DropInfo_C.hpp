#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UWBP_DropInfoItem_C;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x368 (unaligned: 0x368, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_DropInfo_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* AnimFadeOut{}; // 0x300
        UWidgetAnimation* AnimFadeIn{}; // 0x308
        UImage* Image_MainBG{}; // 0x310
        UImage* Image_ModalBG{}; // 0x318
        UWBP_DropInfoItem_C* WBP_ItemDropInfoItem1{}; // 0x320
        UWBP_DropInfoItem_C* WBP_ItemDropInfoItem2{}; // 0x328
        UWBP_DropInfoItem_C* WBP_ItemDropInfoItem3{}; // 0x330
        UWBP_DropInfoItem_C* WBP_ItemDropInfoItem4{}; // 0x338
        UWBP_DropInfoItem_C* WBP_ItemDropInfoItem5{}; // 0x340
        TArray<UWBP_DropInfoItem_C*> ItemInfos{}; // 0x348
        FMulticastScriptDelegate EndDropInfo{}; // 0x358

        // Functions.
        void SequenceEvent__ENTRYPOINTWBP_DropInfo_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfo.WBP_DropInfo_C:SequenceEvent__ENTRYPOINTWBP_DropInfo_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTWBP_DropInfo_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfo.WBP_DropInfo_C:SequenceEvent__ENTRYPOINTWBP_DropInfo_0", 0)
            UE_CALL_FUNCTION()
        }
        void EndFadeInAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfo.WBP_DropInfo_C:EndFadeInAnim", 0)
            UE_CALL_FUNCTION()
        }
        void EndFadeOutAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfo.WBP_DropInfo_C:EndFadeOutAnim", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfo.WBP_DropInfo_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OpenDropInfo(TArray<FString>& InItemIds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfo.WBP_DropInfo_C:Open Drop Info", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InItemIds, TArray<FString>, 0x0)
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfo.WBP_DropInfo_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_DropInfo(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfo.WBP_DropInfo_C:ExecuteUbergraph_WBP_DropInfo", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndDropInfo__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfo.WBP_DropInfo_C:EndDropInfo__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
