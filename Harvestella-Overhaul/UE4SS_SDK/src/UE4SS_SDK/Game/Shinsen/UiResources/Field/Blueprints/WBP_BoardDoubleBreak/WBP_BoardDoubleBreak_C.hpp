#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/Texture2D.hpp>
#include <UE4SS_SDK/Script/Shinsen/ELanguage.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UImage;
    class UTexture2D;
    class UWidgetAnimation;

    // Super Size: 0x260
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_BoardDoubleBreak_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UWidgetAnimation* DBAnimation{}; // 0x268
        UImage* Ball01{}; // 0x270
        UImage* Ball01_1{}; // 0x278
        UImage* DamageX15{}; // 0x280
        UImage* DamageX15Blur{}; // 0x288
        UImage* DoubleBreak{}; // 0x290
        UImage* DoubleBreakBlur{}; // 0x298

        // Functions.
        void SwapLanguageImages()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_BoardDoubleBreak.WBP_BoardDoubleBreak_C:SwapLanguageImages", 0)
            UE_CALL_FUNCTION()
        }
        void SwapLanguageImage(UImage* TargetImage, ELanguage Launguage, TSoftObjectPtr<UTexture2D> Jp, TSoftObjectPtr<UTexture2D> Fr, TSoftObjectPtr<UTexture2D> De, TSoftObjectPtr<UTexture2D> Es)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_BoardDoubleBreak.WBP_BoardDoubleBreak_C:SwapLanguageImage", 176)
            UE_COPY_PROPERTY_CUSTOM(TargetImage, UImage*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Launguage, ELanguage, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Jp, TSoftObjectPtr<UTexture2D>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Fr, TSoftObjectPtr<UTexture2D>, 0x38)
            UE_COPY_PROPERTY_CUSTOM(De, TSoftObjectPtr<UTexture2D>, 0x60)
            UE_COPY_PROPERTY_CUSTOM(Es, TSoftObjectPtr<UTexture2D>, 0x88)
            UE_CALL_FUNCTION()
        }
        TSoftObjectPtr<UTexture2D> SelectLanguage(ELanguage Language, TSoftObjectPtr<UTexture2D> Jp, TSoftObjectPtr<UTexture2D> Fr, TSoftObjectPtr<UTexture2D> De, TSoftObjectPtr<UTexture2D> Es)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_BoardDoubleBreak.WBP_BoardDoubleBreak_C:SelectLanguage", 208)
            UE_COPY_PROPERTY_CUSTOM(Language, ELanguage, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Jp, TSoftObjectPtr<UTexture2D>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Fr, TSoftObjectPtr<UTexture2D>, 0x30)
            UE_COPY_PROPERTY_CUSTOM(De, TSoftObjectPtr<UTexture2D>, 0x58)
            UE_COPY_PROPERTY_CUSTOM(Es, TSoftObjectPtr<UTexture2D>, 0x80)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSoftObjectPtr<UTexture2D>, 0xA8)
        }
        void Finished_3EA1280D4D5658FCE97509A217B5A094()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_BoardDoubleBreak.WBP_BoardDoubleBreak_C:Finished_3EA1280D4D5658FCE97509A217B5A094", 0)
            UE_CALL_FUNCTION()
        }
        void PlayTelopAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_BoardDoubleBreak.WBP_BoardDoubleBreak_C:PlayTelopAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void StopTelopAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_BoardDoubleBreak.WBP_BoardDoubleBreak_C:StopTelopAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_BoardDoubleBreak.WBP_BoardDoubleBreak_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_BoardDoubleBreak(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_BoardDoubleBreak.WBP_BoardDoubleBreak_C:ExecuteUbergraph_WBP_BoardDoubleBreak", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
