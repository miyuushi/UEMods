#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookFrame/WBP_PictureBookFrame_C.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/EPictureBookEnemyInfoLevelStep.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;

    // Super Size: 0x288
    // Size: 0x2B8 (unaligned: 0x2B1, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PictureBookFrameEnemy_C : public WSDK::UWBP_PictureBookFrame_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x288
        UImage* Image_Frame_BG{}; // 0x290
        UImage* Image_Icon{}; // 0x298
        FString PathPictureBookIcon{}; // 0x2A0
        EPictureBookEnemyInfoLevelStep EnemyInfoLevel{}; // 0x2B0

        // Functions.
        void OnLoaded_2F13E9CC4AF3E7FB577820AA75BA1748(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookFrameEnemy.WBP_PictureBookFrameEnemy_C:OnLoaded_2F13E9CC4AF3E7FB577820AA75BA1748", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookFrameEnemy.WBP_PictureBookFrameEnemy_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnListItemObjectSet(UObject* ListItemObject)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookFrameEnemy.WBP_PictureBookFrameEnemy_C:OnListItemObjectSet", 8)
            UE_COPY_PROPERTY_CUSTOM(ListItemObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PictureBookFrameEnemy(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookFrameEnemy.WBP_PictureBookFrameEnemy_C:ExecuteUbergraph_WBP_PictureBookFrameEnemy", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
