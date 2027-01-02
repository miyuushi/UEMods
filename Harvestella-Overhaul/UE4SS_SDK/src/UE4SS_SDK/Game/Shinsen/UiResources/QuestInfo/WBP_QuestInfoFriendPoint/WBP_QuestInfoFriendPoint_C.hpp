#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UParticleSystemWidget;

    // Super Size: 0x2F8
    // Size: 0x328 (unaligned: 0x322, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_QuestInfoFriendPoint_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Frame{}; // 0x300
        UImage* Image_Off{}; // 0x308
        UImage* Image_On{}; // 0x310
        UParticleSystemWidget* Particle_FriendPoint{}; // 0x318
        bool IsOn{}; // 0x320
        bool IsEffect{}; // 0x321

        // Functions.
        void SetupEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoFriendPoint.WBP_QuestInfoFriendPoint_C:Setup Effect", 0)
            UE_CALL_FUNCTION()
        }
        void SetupIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoFriendPoint.WBP_QuestInfoFriendPoint_C:Setup Icon", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoFriendPoint.WBP_QuestInfoFriendPoint_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_QuestInfoFriendPoint(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoFriendPoint.WBP_QuestInfoFriendPoint_C:ExecuteUbergraph_WBP_QuestInfoFriendPoint", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
