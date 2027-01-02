#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/EPlayerAppearanceBody.hpp>
#include <UE4SS_SDK/Script/Shinsen/EPlayerAppearanceEye.hpp>
#include <UE4SS_SDK/Script/Shinsen/EPlayerAppearanceHair.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UObject;
    class UTexture2D;

    // Super Size: 0x2F8
    // Size: 0x380 (unaligned: 0x380, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartyPlayerImage_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Frame{}; // 0x300
        UImage* Image_Body{}; // 0x308
        UImage* Image_Eye{}; // 0x310
        UImage* Image_Hair{}; // 0x318
        TArray<UTexture2D*> Textures{}; // 0x320
        bool bGenderM{}; // 0x330
        uint8 padding_1[0x7]{}; // 0x331
        FString BodyPath{}; // 0x338
        FString HairPath{}; // 0x348
        FString EyePath{}; // 0x358
        UTexture2D* BodyTexture{}; // 0x368
        UTexture2D* HairTexture{}; // 0x370
        UTexture2D* EyeTexture{}; // 0x378

        // Functions.
        void UpdateVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:Update Visibility", 0)
            UE_CALL_FUNCTION()
        }
        void FuncGetTextures(TArray<UTexture2D*>& Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:Func Get Textures", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Texture, TArray<UTexture2D*>, 0x0)
        }
        void SetupHairPath(EPlayerAppearanceHair Type)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:Setup Hair Path", 1)
            UE_COPY_PROPERTY_CUSTOM(Type, EPlayerAppearanceHair, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupEyePath(EPlayerAppearanceEye Type)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:Setup Eye Path", 1)
            UE_COPY_PROPERTY_CUSTOM(Type, EPlayerAppearanceEye, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupBodyPath(EPlayerAppearanceBody Type)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:Setup Body Path", 1)
            UE_COPY_PROPERTY_CUSTOM(Type, EPlayerAppearanceBody, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupPath()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:Setup Path", 0)
            UE_CALL_FUNCTION()
        }
        void SetTexture(UTexture2D* Texture, int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:Set Texture", 12)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetupImage(UTexture2D* Texture, int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:Setup Image", 12)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetupPosition()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:Setup Position", 0)
            UE_CALL_FUNCTION()
        }
        void SetupVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:Setup Visibility", 0)
            UE_CALL_FUNCTION()
        }
        void SetupParam(TArray<UTexture2D*>& Textures)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:Setup Param", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Textures, TArray<UTexture2D*>, 0x0)
        }
        void FuncSetup(TArray<UTexture2D*>& Textures)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:Func Setup", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Textures, TArray<UTexture2D*>, 0x0)
        }
        void OnLoaded_53120AC141D2B32A47E9CF86ECA3F2F4(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:OnLoaded_53120AC141D2B32A47E9CF86ECA3F2F4", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_8A316B704613A5436D2C2BBA4188FD27(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:OnLoaded_8A316B704613A5436D2C2BBA4188FD27", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_E1C481DD4E992ADFD48B4098252FAE12(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:OnLoaded_E1C481DD4E992ADFD48B4098252FAE12", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventLoadImage(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:Event Load Image", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventLoadBody()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:Event Load Body", 0)
            UE_CALL_FUNCTION()
        }
        void EventLoadEye()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:Event Load Eye", 0)
            UE_CALL_FUNCTION()
        }
        void EventLoadHair()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:Event Load Hair", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartyPlayerImage(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerImage.WBP_PartyPlayerImage_C:ExecuteUbergraph_WBP_PartyPlayerImage", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
