#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>

namespace WSDK
{
    class UPaperSprite;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UPaperSpriteBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FSlateBrush MakeBrushFromSprite(UPaperSprite* Sprite, int32 Width, int32 Height)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperSpriteBlueprintLibrary:MakeBrushFromSprite", 152)
            UE_SET_STATIC_SELF("/Script/Paper2D.Default__PaperSpriteBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Sprite, UPaperSprite*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Width, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Height, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSlateBrush, 0x10)
        }
    };


}
