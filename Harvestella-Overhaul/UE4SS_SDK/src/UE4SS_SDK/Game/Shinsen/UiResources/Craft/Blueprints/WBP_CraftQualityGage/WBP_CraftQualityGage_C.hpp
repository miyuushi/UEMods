#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UImage;

    // Super Size: 0x260
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_CraftQualityGage_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UImage* Image_Gage_1{}; // 0x268
        UImage* Image_Gage_2{}; // 0x270
        UImage* Image_Gage_3{}; // 0x278
        UImage* Image_Gage_4{}; // 0x280
        UImage* Image_Gage_5{}; // 0x288
        int32 StarNum{}; // 0x290
        uint8 padding_1[0x4]{}; // 0x294
        TArray<UImage*> Gauges{}; // 0x298

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftQualityGage.WBP_CraftQualityGage_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SetQuality(int32 Num, bool IsHQ)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftQualityGage.WBP_CraftQualityGage_C:SetQuality", 5)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsHQ, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_CraftQualityGage(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftQualityGage.WBP_CraftQualityGage_C:ExecuteUbergraph_WBP_CraftQualityGage", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
