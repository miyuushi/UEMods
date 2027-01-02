#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetJobTreeItem.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UMaterialInstanceDynamic;
    class UObject;
    class UParticleSystemWidget;

    // Super Size: 0x328
    // Size: 0x3F8 (unaligned: 0x3F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_JobBoardPanel_C : public WSDK::UShinsenWidgetJobTreeItem
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UImage* Image_PanelFrame{}; // 0x330
        UImage* Image_PanelIcon{}; // 0x338
        UImage* Image_PanelLevel{}; // 0x340
        UParticleSystemWidget* Particle_PanelOpen{}; // 0x348
        FString PanelID{}; // 0x350
        int32 Level{}; // 0x360
        uint8 padding_1[0x4]{}; // 0x364
        FString PrevId1{}; // 0x368
        FString PrevId2{}; // 0x378
        FString NextId1{}; // 0x388
        FString NextId2{}; // 0x398
        FString InputUpId{}; // 0x3A8
        FString InputDownId{}; // 0x3B8
        FString InputLeftId{}; // 0x3C8
        FString InputRightId{}; // 0x3D8
        bool bOpen{}; // 0x3E8
        bool bAvailable{}; // 0x3E9
        uint8 padding_2[0x6]{}; // 0x3EA
        UMaterialInstanceDynamic* IconMaterial{}; // 0x3F0

        // Functions.
        void UpdateLevel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardPanel.WBP_JobBoardPanel_C:UpdateLevel", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateFrame()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardPanel.WBP_JobBoardPanel_C:UpdateFrame", 0)
            UE_CALL_FUNCTION()
        }
        void IsSelectable(bool& bSelectable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardPanel.WBP_JobBoardPanel_C:IsSelectable", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSelectable, bool, 0x0)
        }
        void UpdateView(bool bOpen)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardPanel.WBP_JobBoardPanel_C:UpdateView", 1)
            UE_COPY_PROPERTY_CUSTOM(bOpen, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Open()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardPanel.WBP_JobBoardPanel_C:Open", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_83CE1B3B4E970CF6A4A44B84E02B01C4(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardPanel.WBP_JobBoardPanel_C:OnLoaded_83CE1B3B4E970CF6A4A44B84E02B01C4", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventSetPanelIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardPanel.WBP_JobBoardPanel_C:Event Set Panel Icon", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardPanel.WBP_JobBoardPanel_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardPanel.WBP_JobBoardPanel_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_JobBoardPanel(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardPanel.WBP_JobBoardPanel_C:ExecuteUbergraph_WBP_JobBoardPanel", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
