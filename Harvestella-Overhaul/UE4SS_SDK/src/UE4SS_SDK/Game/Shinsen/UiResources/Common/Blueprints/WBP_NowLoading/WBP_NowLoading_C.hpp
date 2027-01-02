#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>

namespace WSDK
{
    class UImage;
    class UUMGSequencePlayer;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_NowLoading_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* LoadingAnim{}; // 0x300
        UImage* Image_Circle1{}; // 0x308
        UImage* Image_Circle2{}; // 0x310
        float Frame{}; // 0x318
        uint8 padding_1[0x4]{}; // 0x31C
        UUMGSequencePlayer* NewVar_0{}; // 0x320

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_NowLoading.WBP_NowLoading_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void StopMovie()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_NowLoading.WBP_NowLoading_C:StopMovie", 0)
            UE_CALL_FUNCTION()
        }
        void PlayLoadingMovie()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_NowLoading.WBP_NowLoading_C:PlayLoadingMovie", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_NowLoading(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_NowLoading.WBP_NowLoading_C:ExecuteUbergraph_WBP_NowLoading", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
