#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterJobType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;

    // Super Size: 0x2F8
    // Size: 0x340 (unaligned: 0x339, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_JobCircleItem_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Root{}; // 0x300
        UImage* Image_JobFrame{}; // 0x308
        UImage* Image_JobIcon{}; // 0x310
        UImage* Image_NewBadge{}; // 0x318
        FString JobID{}; // 0x320
        ECharacterJobType JobType{}; // 0x330
        uint8 padding_1[0x3]{}; // 0x331
        int32 JobRank{}; // 0x334
        bool bOpen{}; // 0x338

        // Functions.
        void UpdateView()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobCircleItem.WBP_JobCircleItem_C:UpdateView", 0)
            UE_CALL_FUNCTION()
        }
        void SetIconAngle(float Angle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobCircleItem.WBP_JobCircleItem_C:SetIconAngle", 4)
            UE_COPY_PROPERTY_CUSTOM(Angle, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobCircleItem.WBP_JobCircleItem_C:FuncSetup", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobCircleItem.WBP_JobCircleItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_JobCircleItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobCircleItem.WBP_JobCircleItem_C:ExecuteUbergraph_WBP_JobCircleItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
