#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapIconListKind.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapIconType.hpp>
#include <UE4SS_SDK/Script/Shinsen/MiniMapFearInfo.hpp>
#include <UE4SS_SDK/Script/Shinsen/MiniMapIconInfo.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x2F8
    // Size: 0x3B8 (unaligned: 0x3B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetMinimap : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        bool EnableUpdateOpenArea{}; // 0x2F8
        uint8 padding_1[0x3]{}; // 0x2F9
        int32 AreaMax{}; // 0x2FC
        TArray<bool> OpenArea{}; // 0x300
        UTexture2D* AreaMaskTexture{}; // 0x310
        UTexture2D* AreaMaskTextureCopy{}; // 0x318
        UTexture2D* AreaMaskLookupTexture{}; // 0x320
        FVector2D AreaCenter{}; // 0x328
        float AreaSize{}; // 0x330
        uint8 padding_2[0x4]{}; // 0x334
        TArray<FColor> AreaMaskTextureArray{}; // 0x338
        UTexture2D* AreaMaskWideTexture{}; // 0x348
        UTexture2D* AreaMaskWideTextureCopy{}; // 0x350
        FVector2D AreaCenterWide{}; // 0x358
        float AreaSizeWide{}; // 0x360
        uint8 padding_3[0x4]{}; // 0x364
        TArray<FColor> AreaMaskWideTextureArray{}; // 0x368
        uint8 padding_4[0x18]{}; // 0x378
        TArray<EMapIconListKind> DisplayIcons{}; // 0x390
        TArray<EMapIconListKind> CurrentIcons{}; // 0x3A0
        bool bEnableRotate{}; // 0x3B0
        uint8 padding_5[0x7]{}; // 0x3B1

        // Functions.
        void UpdateTexture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetMinimap:UpdateTexture", 0)
            UE_CALL_FUNCTION()
        }
        int32 UpdateOpenArea()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetMinimap:UpdateOpenArea", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void SetMiniMapOpened(FString& MinimapID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetMinimap:SetMiniMapOpened", 16)
            UE_COPY_PROPERTY_CUSTOM(MinimapID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnableRotate(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetMinimap:SetEnableRotate", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsNeedUpdateIconList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetMinimap:IsNeedUpdateIconList", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsEnableRotate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetMinimap:IsEnableRotate", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDebugDisp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetMinimap:IsDebugDisp", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void InitAreaMask()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetMinimap:InitAreaMask", 0)
            UE_CALL_FUNCTION()
        }
        void HideOtherUI(bool bHide)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetMinimap:HideOtherUI", 1)
            UE_COPY_PROPERTY_CUSTOM(bHide, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool GetMiniMapOpened(FString& MinimapID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetMinimap:GetMiniMapOpened", 17)
            UE_COPY_PROPERTY_CUSTOM(MinimapID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        FString GetIconListKindText(EMapIconListKind Kind)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetMinimap:GetIconListKindText", 24)
            UE_COPY_PROPERTY_CUSTOM(Kind, EMapIconListKind, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        EMapIconListKind GetIconListKind(EMapIconType InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetMinimap:GetIconListKind", 2)
            UE_COPY_PROPERTY_CUSTOM(InType, EMapIconType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EMapIconListKind, 0x1)
        }
        void GetFearInfo(int32 SubID, bool bOtherFloor, TArray<FMiniMapFearInfo>& Info)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetMinimap:GetFearInfo", 24)
            UE_COPY_PROPERTY_CUSTOM(SubID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bOtherFloor, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Info, TArray<FMiniMapFearInfo>, 0x8)
        }
        void GetDispIconInfo(int32 SubID, bool bOtherFloor, TArray<FMiniMapIconInfo>& Info)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetMinimap:GetDispIconInfo", 24)
            UE_COPY_PROPERTY_CUSTOM(SubID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bOtherFloor, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Info, TArray<FMiniMapIconInfo>, 0x8)
        }
        void GetAreaOpenFlagFromSave()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetMinimap:GetAreaOpenFlagFromSave", 0)
            UE_CALL_FUNCTION()
        }
        void CopyAreaMaskWideTextureToArray()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetMinimap:CopyAreaMaskWideTextureToArray", 0)
            UE_CALL_FUNCTION()
        }
        void CopyAreaMaskTextureToArray()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetMinimap:CopyAreaMaskTextureToArray", 0)
            UE_CALL_FUNCTION()
        }
        void ClearAreaMaskWideTextureArray()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetMinimap:ClearAreaMaskWideTextureArray", 0)
            UE_CALL_FUNCTION()
        }
        void ClearAreaMaskTextureArray()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetMinimap:ClearAreaMaskTextureArray", 0)
            UE_CALL_FUNCTION()
        }
    };


}
