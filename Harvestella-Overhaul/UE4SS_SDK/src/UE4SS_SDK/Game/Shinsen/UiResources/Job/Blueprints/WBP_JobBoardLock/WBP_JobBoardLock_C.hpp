#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetJobTreeItem.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UParticleSystemWidget;
    class UTextBlock;

    // Super Size: 0x328
    // Size: 0x348 (unaligned: 0x348, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_JobBoardLock_C : public WSDK::UShinsenWidgetJobTreeItem
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UCanvasPanel* CanvasPanel_Lock{}; // 0x330
        UParticleSystemWidget* Particle_KeyOpen{}; // 0x338
        UTextBlock* TextBlock_Lock{}; // 0x340

        // Functions.
        void IsActive(bool& bActive)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardLock.WBP_JobBoardLock_C:IsActive", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bActive, bool, 0x0)
        }
        void Open()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardLock.WBP_JobBoardLock_C:Open", 0)
            UE_CALL_FUNCTION()
        }
        void Activate(bool bActive)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardLock.WBP_JobBoardLock_C:Activate", 1)
            UE_COPY_PROPERTY_CUSTOM(bActive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardLock.WBP_JobBoardLock_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_JobBoardLock(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardLock.WBP_JobBoardLock_C:ExecuteUbergraph_WBP_JobBoardLock", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
