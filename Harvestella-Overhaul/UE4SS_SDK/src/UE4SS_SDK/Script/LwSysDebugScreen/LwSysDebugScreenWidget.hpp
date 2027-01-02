#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/LwSysDebugScreen/ELwSysDebugScreenWidgetMenuInfoPosition.hpp>
#include <UE4SS_SDK/Script/LwSysDebugScreen/LwSysDebugScreenWidgetParamMenu.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x260
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API ULwSysDebugScreenWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.

        // Functions.
        void UpdateMenuTextRight(int32 InIndex, FString& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:UpdateMenuTextRight", 24)
            UE_COPY_PROPERTY_CUSTOM(InIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void UpdateMenuTextLeft(int32 InIndex, FString& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:UpdateMenuTextLeft", 24)
            UE_COPY_PROPERTY_CUSTOM(InIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void UpdateMenuTextCurrentRight(FString& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:UpdateMenuTextCurrentRight", 16)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateMenuTextCurrentLeft(FString& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:UpdateMenuTextCurrentLeft", 16)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateMenuTextCurrentCenter(FString& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:UpdateMenuTextCurrentCenter", 16)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateMenuTextCenter(int32 InIndex, FString& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:UpdateMenuTextCenter", 24)
            UE_COPY_PROPERTY_CUSTOM(InIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetMenusIndex(int32 InIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:SetMenusIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(InIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMenus(TArray<FLwSysDebugScreenWidgetParamMenu>& InParams)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:SetMenus", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParams, TArray<FLwSysDebugScreenWidgetParamMenu>, 0x0)
        }
        static void SetMenuParamTextRight(FLwSysDebugScreenWidgetParamMenu& RefParam, FString& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:SetMenuParamTextRight", 80)
            UE_SET_STATIC_SELF("/Script/LwSysDebugScreen.Default__LwSysDebugScreenWidget")
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RefParam, FLwSysDebugScreenWidgetParamMenu, 0x0)
        }
        static void SetMenuParamTextLeft(FLwSysDebugScreenWidgetParamMenu& RefParam, FString& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:SetMenuParamTextLeft", 80)
            UE_SET_STATIC_SELF("/Script/LwSysDebugScreen.Default__LwSysDebugScreenWidget")
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RefParam, FLwSysDebugScreenWidgetParamMenu, 0x0)
        }
        static void SetMenuParamTextCenter(FLwSysDebugScreenWidgetParamMenu& RefParam, FString& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:SetMenuParamTextCenter", 80)
            UE_SET_STATIC_SELF("/Script/LwSysDebugScreen.Default__LwSysDebugScreenWidget")
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RefParam, FLwSysDebugScreenWidgetParamMenu, 0x0)
        }
        void SetMenuInfoText(ELwSysDebugScreenWidgetMenuInfoPosition InPosition, FString& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:SetMenuInfoText", 24)
            UE_COPY_PROPERTY_CUSTOM(InPosition, ELwSysDebugScreenWidgetMenuInfoPosition, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetInfoTextRT(FString& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:SetInfoTextRT", 16)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInfoTextRB(FString& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:SetInfoTextRB", 16)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInfoTextLT(FString& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:SetInfoTextLT", 16)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInfoTextLB(FString& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:SetInfoTextLB", 16)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInfoFrameVisibility(bool bInVisibility, FLinearColor& InColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:SetInfoFrameVisibility", 20)
            UE_COPY_PROPERTY_CUSTOM(bInVisibility, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InColor, FLinearColor, 0x4)
        }
        void IncMenusIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:IncMenusIndex", 0)
            UE_CALL_FUNCTION()
        }
        int32 GetMenusNum()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:GetMenusNum", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetMenusIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:GetMenusIndex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void DecMenusIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:DecMenusIndex", 0)
            UE_CALL_FUNCTION()
        }
        void ClearMenus()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:ClearMenus", 0)
            UE_CALL_FUNCTION()
        }
        void ClearMenuInfoTextAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:ClearMenuInfoTextAll", 0)
            UE_CALL_FUNCTION()
        }
        void ClearMenuInfoText(ELwSysDebugScreenWidgetMenuInfoPosition InPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:ClearMenuInfoText", 1)
            UE_COPY_PROPERTY_CUSTOM(InPosition, ELwSysDebugScreenWidgetMenuInfoPosition, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearInfoTextRT()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:ClearInfoTextRT", 0)
            UE_CALL_FUNCTION()
        }
        void ClearInfoTextRB()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:ClearInfoTextRB", 0)
            UE_CALL_FUNCTION()
        }
        void ClearInfoTextLT()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:ClearInfoTextLT", 0)
            UE_CALL_FUNCTION()
        }
        void ClearInfoTextLB()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:ClearInfoTextLB", 0)
            UE_CALL_FUNCTION()
        }
        void ClearInfoTextAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSysDebugScreen.LwSysDebugScreenWidget:ClearInfoTextAll", 0)
            UE_CALL_FUNCTION()
        }
    };


}
