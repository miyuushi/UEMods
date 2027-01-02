#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetJobTree.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UShinsenWidgetJobTree;
    class UWBP_JobBoardLock_C;
    class UWBP_JobBoardStartIcon_C;

    // Super Size: 0x360
    // Size: 0x3F8 (unaligned: 0x3F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_JobBoardTree_B02_C : public WSDK::UShinsenWidgetJobTree
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x360
        UCanvasPanel* CanvasPanel_Icon_0{}; // 0x368
        UCanvasPanel* CanvasPanel_Icon_1{}; // 0x370
        UCanvasPanel* CanvasPanel_Icon_2{}; // 0x378
        UCanvasPanel* CanvasPanel_Line_0{}; // 0x380
        UCanvasPanel* CanvasPanel_Line_1{}; // 0x388
        UCanvasPanel* CanvasPanel_Line_2{}; // 0x390
        UCanvasPanel* CanvasPanel_StartIcon_0{}; // 0x398
        UCanvasPanel* CanvasPanel_StartIcon_1{}; // 0x3A0
        UCanvasPanel* CanvasPanel_StartIcon_2{}; // 0x3A8
        UWBP_JobBoardLock_C* WBP_JobBoardLock_1{}; // 0x3B0
        UWBP_JobBoardLock_C* WBP_JobBoardLock_2{}; // 0x3B8
        UWBP_JobBoardStartIcon_C* WBP_JobBoardStartIcon_0{}; // 0x3C0
        UWBP_JobBoardStartIcon_C* WBP_JobBoardStartIcon_1{}; // 0x3C8
        UWBP_JobBoardStartIcon_C* WBP_JobBoardStartIcon_2{}; // 0x3D0
        UWBP_JobBoardStartIcon_C* WBP_JobBoardStartIcon_3{}; // 0x3D8
        UWBP_JobBoardStartIcon_C* WBP_JobBoardStartIcon_4{}; // 0x3E0
        FMulticastScriptDelegate OnCompleteInit{}; // 0x3E8

        // Functions.
        void InitPanels()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardTree_B02.WBP_JobBoardTree_B02_C:InitPanels", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardTree_B02.WBP_JobBoardTree_B02_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_JobBoardTree_B02(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardTree_B02.WBP_JobBoardTree_B02_C:ExecuteUbergraph_WBP_JobBoardTree_B02", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCompleteInit__DelegateSignature(UShinsenWidgetJobTree* NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardTree_B02.WBP_JobBoardTree_B02_C:OnCompleteInit__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(NewParam, UShinsenWidgetJobTree*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
