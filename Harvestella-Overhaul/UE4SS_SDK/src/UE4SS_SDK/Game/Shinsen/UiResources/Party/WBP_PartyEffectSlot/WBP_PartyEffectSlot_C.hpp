#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UTexture2D;

    // Super Size: 0x2F8
    // Size: 0x390 (unaligned: 0x38C, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartyEffectSlot_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_EffectSlot1{}; // 0x300
        UImage* Image_EffectSlot2{}; // 0x308
        UImage* Image_EffectSlot3{}; // 0x310
        UImage* Image_EffectSlot4{}; // 0x318
        UImage* Image_EffectSlot5{}; // 0x320
        UImage* Image_EffectSlot6{}; // 0x328
        UImage* Image_EffectSlot7{}; // 0x330
        UImage* Image_EffectSlot8{}; // 0x338
        UImage* Image_EffectSlot9{}; // 0x340
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x348
        FMulticastScriptDelegate EventDispatcher_Select{}; // 0x358
        TArray<UImage*> EffectSlots{}; // 0x368
        TArray<UTexture2D*> EffectTextures{}; // 0x378
        int32 EffectNum{}; // 0x388

        // Functions.
        void SetupEffectSlots()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyEffectSlot.WBP_PartyEffectSlot_C:Setup Effect Slots", 0)
            UE_CALL_FUNCTION()
        }
        void SetupEffectIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyEffectSlot.WBP_PartyEffectSlot_C:Setup Effect Icon", 0)
            UE_CALL_FUNCTION()
        }
        void SetupParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyEffectSlot.WBP_PartyEffectSlot_C:Setup Param", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyEffectSlot.WBP_PartyEffectSlot_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyEffectSlot.WBP_PartyEffectSlot_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartyEffectSlot(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyEffectSlot.WBP_PartyEffectSlot_C:ExecuteUbergraph_WBP_PartyEffectSlot", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_Select__DelegateSignature(FString& PartyID, UTexture2D* Texture, TArray<FString>& JobIDArray, int32 JobIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyEffectSlot.WBP_PartyEffectSlot_C:EventDispatcher_Select__DelegateSignature", 44)
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(JobIndex, int32, 0x28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(JobIDArray, TArray<FString>, 0x18)
        }
        void EventDispatcher_End__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyEffectSlot.WBP_PartyEffectSlot_C:EventDispatcher_End__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
