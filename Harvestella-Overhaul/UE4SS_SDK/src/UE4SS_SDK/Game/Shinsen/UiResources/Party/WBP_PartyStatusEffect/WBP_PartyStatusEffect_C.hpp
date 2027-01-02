#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/CharacterStatusEffectInfo.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UImage;
    class UTexture2D;
    class UVerticalBox;

    // Super Size: 0x2F8
    // Size: 0x388 (unaligned: 0x388, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartyStatusEffect_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UHorizontalBox* HorizontalBox_Slot{}; // 0x300
        UImage* Image_Bg{}; // 0x308
        UVerticalBox* VerticalBox_1{}; // 0x310
        UVerticalBox* VerticalBox_2{}; // 0x318
        UVerticalBox* VerticalBox_3{}; // 0x320
        UVerticalBox* VerticalBox_4{}; // 0x328
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x330
        FMulticastScriptDelegate EventDispatcher_Select{}; // 0x340
        TArray<FCharacterStatusEffectInfo> EffectInfos{}; // 0x350
        TArray<UTexture2D*> EffectTextures{}; // 0x360
        TArray<FString> EffectNames{}; // 0x370
        int32 EffectNum{}; // 0x380
        int32 EffectColumn{}; // 0x384

        // Functions.
        void GetVerticalBox(int32 Column, UVerticalBox*& VirticalBox)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyStatusEffect.WBP_PartyStatusEffect_C:Get VerticalBox", 16)
            UE_COPY_PROPERTY_CUSTOM(Column, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VirticalBox, UVerticalBox*, 0x8)
        }
        void ClearEffectSlot()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyStatusEffect.WBP_PartyStatusEffect_C:Clear Effect Slot", 0)
            UE_CALL_FUNCTION()
        }
        void SetupEffectSlot()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyStatusEffect.WBP_PartyStatusEffect_C:Setup Effect Slot", 0)
            UE_CALL_FUNCTION()
        }
        void SetupVisibility(bool& bVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyStatusEffect.WBP_PartyStatusEffect_C:Setup Visibility", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bVisible, bool, 0x0)
        }
        void SetupParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyStatusEffect.WBP_PartyStatusEffect_C:Setup Param", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyStatusEffect.WBP_PartyStatusEffect_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyStatusEffect.WBP_PartyStatusEffect_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartyStatusEffect(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyStatusEffect.WBP_PartyStatusEffect_C:ExecuteUbergraph_WBP_PartyStatusEffect", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_Select__DelegateSignature(FString& PartyID, UTexture2D* Texture, TArray<FString>& JobIDArray, int32 JobIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyStatusEffect.WBP_PartyStatusEffect_C:EventDispatcher_Select__DelegateSignature", 44)
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(JobIndex, int32, 0x28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(JobIDArray, TArray<FString>, 0x18)
        }
        void EventDispatcher_End__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyStatusEffect.WBP_PartyStatusEffect_C:EventDispatcher_End__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
