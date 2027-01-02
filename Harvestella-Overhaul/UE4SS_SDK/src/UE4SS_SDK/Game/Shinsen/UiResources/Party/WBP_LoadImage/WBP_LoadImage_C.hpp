#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;

    // Super Size: 0x2F8
    // Size: 0x330 (unaligned: 0x329, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_LoadImage_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_LoadImage{}; // 0x300
        FString Path{}; // 0x308
        FVector2D Alignment{}; // 0x318
        FVector2D Size{}; // 0x320
        bool bMatchSize{}; // 0x328

        // Functions.
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_LoadImage.WBP_LoadImage_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_E0FDA12F447D837B0EA3FDA99D0F4865(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_LoadImage.WBP_LoadImage_C:OnLoaded_E0FDA12F447D837B0EA3FDA99D0F4865", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventLoadImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_LoadImage.WBP_LoadImage_C:Event LoadImage", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_LoadImage.WBP_LoadImage_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_LoadImage(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_LoadImage.WBP_LoadImage_C:ExecuteUbergraph_WBP_LoadImage", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
