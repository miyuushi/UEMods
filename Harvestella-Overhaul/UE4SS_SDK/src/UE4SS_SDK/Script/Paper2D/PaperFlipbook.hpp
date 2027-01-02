#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Paper2D/EFlipbookCollisionMode.hpp>
#include <UE4SS_SDK/Script/Paper2D/PaperFlipbookKeyFrame.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UPaperSprite;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UPaperFlipbook : public WSDK::UObject
    {
    public:
        // Properties.
        float FramesPerSecond{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C
        TArray<FPaperFlipbookKeyFrame> KeyFrames{}; // 0x30
        UMaterialInterface* DefaultMaterial{}; // 0x40
        TEnumAsByte<EFlipbookCollisionMode::Type> CollisionSource{}; // 0x48
        uint8 padding_2[0x7]{}; // 0x49

        // Functions.
        bool IsValidKeyFrameIndex(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbook:IsValidKeyFrameIndex", 5)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        float GetTotalDuration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbook:GetTotalDuration", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        UPaperSprite* GetSpriteAtTime(float Time, bool bClampToEnds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbook:GetSpriteAtTime", 16)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bClampToEnds, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPaperSprite*, 0x8)
        }
        UPaperSprite* GetSpriteAtFrame(int32 FrameIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbook:GetSpriteAtFrame", 16)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPaperSprite*, 0x8)
        }
        int32 GetNumKeyFrames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbook:GetNumKeyFrames", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetNumFrames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbook:GetNumFrames", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetKeyFrameIndexAtTime(float Time, bool bClampToEnds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbook:GetKeyFrameIndexAtTime", 12)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bClampToEnds, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
    };


}
