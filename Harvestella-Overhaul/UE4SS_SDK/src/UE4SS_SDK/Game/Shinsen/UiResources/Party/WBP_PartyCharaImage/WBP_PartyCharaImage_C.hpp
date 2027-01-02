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
    class UTexture2D;

    // Super Size: 0x2F8
    // Size: 0x320 (unaligned: 0x319, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartyCharaImage_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_Chara{}; // 0x300
        FString PartyID{}; // 0x308
        bool IsSmall{}; // 0x318

        // Functions.
        void SetCharaTexture(UTexture2D* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyCharaImage.WBP_PartyCharaImage_C:Set Chara Texture", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncGetTexture(UTexture2D*& Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyCharaImage.WBP_PartyCharaImage_C:Func Get Texture", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
        }
        void SetCharaImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyCharaImage.WBP_PartyCharaImage_C:Set Chara Image", 0)
            UE_CALL_FUNCTION()
        }
        void SetScale(bool IsSmall)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyCharaImage.WBP_PartyCharaImage_C:Set Scale", 1)
            UE_COPY_PROPERTY_CUSTOM(IsSmall, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(FString& PartyID, UTexture2D* Texture, bool IsSmall)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyCharaImage.WBP_PartyCharaImage_C:Func Setup", 25)
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(IsSmall, bool, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_8C58293B47194093711926B074AD3584(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyCharaImage.WBP_PartyCharaImage_C:OnLoaded_8C58293B47194093711926B074AD3584", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventLoadImage(FString& Path, UImage* Image)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyCharaImage.WBP_PartyCharaImage_C:Event Load Image", 24)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x10)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyCharaImage.WBP_PartyCharaImage_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartyCharaImage(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyCharaImage.WBP_PartyCharaImage_C:ExecuteUbergraph_WBP_PartyCharaImage", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
