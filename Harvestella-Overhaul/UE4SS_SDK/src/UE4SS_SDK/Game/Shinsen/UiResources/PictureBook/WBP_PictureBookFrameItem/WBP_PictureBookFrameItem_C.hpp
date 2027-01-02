#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookFrame/WBP_PictureBookFrame_C.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>

namespace WSDK
{
    class UImage;
    class UObject;

    // Super Size: 0x288
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PictureBookFrameItem_C : public WSDK::UWBP_PictureBookFrame_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x288
        UImage* Image_Frame_BG{}; // 0x290
        UImage* Image_Icon{}; // 0x298
        UImage* Image_Icon_BG{}; // 0x2A0

        // Functions.
        void OnLoaded_D927218A419E720887536C98CD7CB51A(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookFrameItem.WBP_PictureBookFrameItem_C:OnLoaded_D927218A419E720887536C98CD7CB51A", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookFrameItem.WBP_PictureBookFrameItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnListItemObjectSet(UObject* ListItemObject)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookFrameItem.WBP_PictureBookFrameItem_C:OnListItemObjectSet", 8)
            UE_COPY_PROPERTY_CUSTOM(ListItemObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PictureBookFrameItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookFrameItem.WBP_PictureBookFrameItem_C:ExecuteUbergraph_WBP_PictureBookFrameItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
