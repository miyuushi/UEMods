#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/MeshComponent.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UPaperSprite;

    // Super Size: 0x480
    // Size: 0x4A0 (unaligned: 0x4A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UPaperSpriteComponent : public WSDK::UMeshComponent
    {
    public:
        // Properties.
        UPaperSprite* SourceSprite{}; // 0x478
        UMaterialInterface* MaterialOverride{}; // 0x480
        FLinearColor SpriteColor{}; // 0x488
        uint8 padding_1[0x8]{}; // 0x498

        // Functions.
        void SetSpriteColor(FLinearColor NewColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperSpriteComponent:SetSpriteColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        bool SetSprite(UPaperSprite* NewSprite)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperSpriteComponent:SetSprite", 9)
            UE_COPY_PROPERTY_CUSTOM(NewSprite, UPaperSprite*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        UPaperSprite* GetSprite()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperSpriteComponent:GetSprite", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPaperSprite*, 0x0)
        }
    };


}
