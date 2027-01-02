#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>

namespace WSDK
{
    class APawn;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IShinsenInterfaceNative_Widget : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void UpdateWidgetFieldItemSelectCursor(bool bInInit, bool bInUse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_Widget:UpdateWidgetFieldItemSelectCursor", 2)
            UE_COPY_PROPERTY_CUSTOM(bInInit, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInUse, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void UpdateWidgetFieldItemSelectAll(bool bInInit, bool bInUse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_Widget:UpdateWidgetFieldItemSelectAll", 2)
            UE_COPY_PROPERTY_CUSTOM(bInInit, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInUse, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void UpdateWidgetField3dGauge(float InDeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_Widget:UpdateWidgetField3dGauge", 4)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetField3dVisivility(ESlateVisibility InVisibility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_Widget:SetWidgetField3dVisivility", 1)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetField3dGaugeScaleMin(float InScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_Widget:SetWidgetField3dGaugeScaleMin", 4)
            UE_COPY_PROPERTY_CUSTOM(InScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetField3dGaugeScaleDistance(float InStart, float InEnd)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_Widget:SetWidgetField3dGaugeScaleDistance", 8)
            UE_COPY_PROPERTY_CUSTOM(InStart, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InEnd, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void RemoveWidgetField3dGaugeEnemy(APawn* inCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_Widget:RemoveWidgetField3dGaugeEnemy", 8)
            UE_COPY_PROPERTY_CUSTOM(inCharacter, APawn*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsWidgetFieldItemSelectOpened()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_Widget:IsWidgetFieldItemSelectOpened", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void CloseWidgetFieldItemSelect()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_Widget:CloseWidgetFieldItemSelect", 0)
            UE_CALL_FUNCTION()
        }
        void AddWidgetField3dGaugeEnemy(APawn* inCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_Widget:AddWidgetField3dGaugeEnemy", 8)
            UE_COPY_PROPERTY_CUSTOM(inCharacter, APawn*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
