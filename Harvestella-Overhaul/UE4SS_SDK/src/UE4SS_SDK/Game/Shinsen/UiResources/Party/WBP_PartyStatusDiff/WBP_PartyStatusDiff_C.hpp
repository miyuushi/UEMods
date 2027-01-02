#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x318 (unaligned: 0x314, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartyStatusDiff_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_Sign{}; // 0x300
        UTextBlock* TextBlock_Num{}; // 0x308
        int32 Num{}; // 0x310

        // Functions.
        void SetupNum()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyStatusDiff.WBP_PartyStatusDiff_C:Setup Num", 0)
            UE_CALL_FUNCTION()
        }
        void SetupSign()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyStatusDiff.WBP_PartyStatusDiff_C:Setup Sign", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(int32 Num)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyStatusDiff.WBP_PartyStatusDiff_C:Func Setup", 4)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_C7FD9F9141351F0AA98EDCA25D79CAEC(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyStatusDiff.WBP_PartyStatusDiff_C:OnLoaded_C7FD9F9141351F0AA98EDCA25D79CAEC", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventLoadImage(FString& Path, UImage* Image)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyStatusDiff.WBP_PartyStatusDiff_C:Event LoadImage", 24)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x10)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyStatusDiff.WBP_PartyStatusDiff_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartyStatusDiff(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyStatusDiff.WBP_PartyStatusDiff_C:ExecuteUbergraph_WBP_PartyStatusDiff", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
