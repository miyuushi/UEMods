#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Paper2D/ESpriteCollisionMode.hpp>
#include <UE4SS_SDK/Script/Paper2D/PaperSpriteSocket.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBodySetup;
    class UMaterialInterface;
    class UTexture2D;
    class UTexture;

    // Super Size: 0x28
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPaperSprite : public WSDK::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28
        TArray<UTexture*> AdditionalSourceTextures{}; // 0x38
        FVector2D BakedSourceUV{}; // 0x48
        FVector2D BakedSourceDimension{}; // 0x50
        UTexture2D* BakedSourceTexture{}; // 0x58
        UMaterialInterface* DefaultMaterial{}; // 0x60
        UMaterialInterface* AlternateMaterial{}; // 0x68
        TArray<FPaperSpriteSocket> Sockets{}; // 0x70
        TEnumAsByte<ESpriteCollisionMode::Type> SpriteCollisionDomain{}; // 0x80
        uint8 padding_2[0x3]{}; // 0x81
        float PixelsPerUnrealUnit{}; // 0x84
        UBodySetup* BodySetup{}; // 0x88
        int32 AlternateMaterialSplitIndex{}; // 0x90
        uint8 padding_3[0x4]{}; // 0x94
        TArray<FVector4> BakedRenderData{}; // 0x98

        // Functions.
    };


}
