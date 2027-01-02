#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/EOptionItemType.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    // Super Size: 0x260
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetOptionItem : public WSDK::UUserWidget
    {
    public:
        // Properties.

        // Functions.
        void SetValue(EOptionItemType Type, int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetOptionItem:SetValue", 8)
            UE_COPY_PROPERTY_CUSTOM(Type, EOptionItemType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        int32 GetValue(EOptionItemType Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetOptionItem:GetValue", 8)
            UE_COPY_PROPERTY_CUSTOM(Type, EOptionItemType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
    };


}
