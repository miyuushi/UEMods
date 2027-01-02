#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UImage;
    class UMaterial;
    class UMaterialInstanceDynamic;
    class UObject;

    // Super Size: 0x2F8
    // Size: 0x348 (unaligned: 0x348, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_LoadMaterialImage_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_LoadImage{}; // 0x300
        UMaterial* Material{}; // 0x308
        FName ParameterName{}; // 0x310
        FString Path{}; // 0x318
        FVector2D Alignment{}; // 0x328
        FVector2D Size{}; // 0x330
        bool bMatchSize{}; // 0x338
        uint8 padding_1[0x7]{}; // 0x339
        UMaterialInstanceDynamic* Mid{}; // 0x340

        // Functions.
        void SetupImageWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_LoadMaterialImage.WBP_LoadMaterialImage_C:Setup Image Widget", 0)
            UE_CALL_FUNCTION()
        }
        void SetupMaterial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_LoadMaterialImage.WBP_LoadMaterialImage_C:Setup Material", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_LoadMaterialImage.WBP_LoadMaterialImage_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_20554D154A0437167DFA6096C0640CA2(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_LoadMaterialImage.WBP_LoadMaterialImage_C:OnLoaded_20554D154A0437167DFA6096C0640CA2", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventLoadImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_LoadMaterialImage.WBP_LoadMaterialImage_C:Event LoadImage", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_LoadMaterialImage.WBP_LoadMaterialImage_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_LoadMaterialImage(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_LoadMaterialImage.WBP_LoadMaterialImage_C:ExecuteUbergraph_WBP_LoadMaterialImage", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
