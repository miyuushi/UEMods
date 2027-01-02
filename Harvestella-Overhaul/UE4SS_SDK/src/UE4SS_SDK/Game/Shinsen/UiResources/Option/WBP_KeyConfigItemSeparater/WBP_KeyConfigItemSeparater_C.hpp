#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_KeyConfigItemSeparater_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UTextBlock* Text_Item{}; // 0x300
        FMulticastScriptDelegate OnButtonChange{}; // 0x308
        FString TextID{}; // 0x318

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfigItemSeparater.WBP_KeyConfigItemSeparater_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfigItemSeparater.WBP_KeyConfigItemSeparater_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_KeyConfigItemSeparater(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfigItemSeparater.WBP_KeyConfigItemSeparater_C:ExecuteUbergraph_WBP_KeyConfigItemSeparater", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnButtonChange__DelegateSignature(FString& ActionName, FKey NewKey)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfigItemSeparater.WBP_KeyConfigItemSeparater_C:OnButtonChange__DelegateSignature", 40)
            UE_COPY_PROPERTY_CUSTOM(ActionName, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewKey.KeyName, 0x10, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
