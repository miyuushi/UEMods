#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterJobType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UWBP_JobCircleItem_C;

    // Super Size: 0x2F8
    // Size: 0x3F8 (unaligned: 0x3F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_JobCircle_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Circle{}; // 0x300
        UCanvasPanel* CanvasPanel_CircleItem{}; // 0x308
        UCanvasPanel* CanvasPanel_Root{}; // 0x310
        UImage* Image_Cursor{}; // 0x318
        UImage* Image_FrameBase{}; // 0x320
        UWBP_JobCircleItem_C* WBP_JobCircleItem_0{}; // 0x328
        UWBP_JobCircleItem_C* WBP_JobCircleItem_1{}; // 0x330
        UWBP_JobCircleItem_C* WBP_JobCircleItem_2{}; // 0x338
        UWBP_JobCircleItem_C* WBP_JobCircleItem_3{}; // 0x340
        UWBP_JobCircleItem_C* WBP_JobCircleItem_4{}; // 0x348
        UWBP_JobCircleItem_C* WBP_JobCircleItem_5{}; // 0x350
        UWBP_JobCircleItem_C* WBP_JobCircleItem_6{}; // 0x358
        UWBP_JobCircleItem_C* WBP_JobCircleItem_7{}; // 0x360
        UWBP_JobCircleItem_C* WBP_JobCircleItem_8{}; // 0x368
        UWBP_JobCircleItem_C* WBP_JobCircleItem_9{}; // 0x370
        UWBP_JobCircleItem_C* WBP_JobCircleItem_10{}; // 0x378
        UWBP_JobCircleItem_C* WBP_JobCircleItem_11{}; // 0x380
        int32 SelectIndex{}; // 0x388
        float AngleOffset{}; // 0x38C
        bool bRotating{}; // 0x390
        bool bRotateInverse{}; // 0x391
        uint8 padding_1[0x6]{}; // 0x392
        TArray<UWBP_JobCircleItem_C*> ItemArray{}; // 0x398
        TMap<FString, ECharacterJobType> RankMap{}; // 0x3A8

        // Functions.
        void UpdateView()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobCircle.WBP_JobCircle_C:UpdateView", 0)
            UE_CALL_FUNCTION()
        }
        void SetAngle(float Offset)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobCircle.WBP_JobCircle_C:SetAngle", 4)
            UE_COPY_PROPERTY_CUSTOM(Offset, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetPrevIndex(int32 CurrentIndex, int32& PrevIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobCircle.WBP_JobCircle_C:GetPrevIndex", 8)
            UE_COPY_PROPERTY_CUSTOM(CurrentIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PrevIndex, int32, 0x4)
        }
        void GetNextIndex(int32 CurrentIndex, int32& NextIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobCircle.WBP_JobCircle_C:GetNextIndex", 8)
            UE_COPY_PROPERTY_CUSTOM(CurrentIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NextIndex, int32, 0x4)
        }
        void SetIndex(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobCircle.WBP_JobCircle_C:SetIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetJobId(int32 Index, FString& JobID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobCircle.WBP_JobCircle_C:GetJobId", 24)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(JobID, FString, 0x8)
        }
        void RotateCircle(int32 Index, bool bClockwise, bool& bBeginRotate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobCircle.WBP_JobCircle_C:Rotate Circle", 6)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bClockwise, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bBeginRotate, bool, 0x5)
        }
        void InitItems()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobCircle.WBP_JobCircle_C:InitItems", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobCircle.WBP_JobCircle_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobCircle.WBP_JobCircle_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobCircle.WBP_JobCircle_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_JobCircle(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobCircle.WBP_JobCircle_C:ExecuteUbergraph_WBP_JobCircle", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
