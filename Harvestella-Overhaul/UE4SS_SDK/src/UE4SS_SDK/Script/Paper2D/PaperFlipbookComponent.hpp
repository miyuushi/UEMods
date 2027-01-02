#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/MeshComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UBodySetup;
    class UMaterialInterface;
    class UPaperFlipbook;

    // Super Size: 0x480
    // Size: 0x4C0 (unaligned: 0x4C0, alignment: 0x10)
    class RC_UE4SS_SDK_API UPaperFlipbookComponent : public WSDK::UMeshComponent
    {
    public:
        // Properties.
        UPaperFlipbook* SourceFlipbook{}; // 0x478
        UMaterialInterface* Material{}; // 0x480
        float PlayRate{}; // 0x488
        uint8 bLooping : 1{}; // 0x48C (0x1)
        uint8 bReversePlayback : 1{}; // 0x48C (0x2)
        uint8 bPlaying : 1{}; // 0x48C (0x4)
        uint8 padding_1 : 1{}; // 0x48C (0x8)
        uint8 padding_2 : 1{}; // 0x48C (0x10)
        uint8 padding_3 : 1{}; // 0x48C (0x20)
        uint8 padding_4 : 1{}; // 0x48C (0x40)
        uint8 padding_5 : 1{}; // 0x48C (0x80)
        uint8 padding_6[0x3]{}; // 0x48D
        float AccumulatedTime{}; // 0x490
        int32 CachedFrameIndex{}; // 0x494
        FLinearColor SpriteColor{}; // 0x498
        UBodySetup* CachedBodySetup{}; // 0x4A8
        FMulticastScriptDelegate OnFinishedPlaying{}; // 0x4B0

        // Functions.
        void Stop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:Stop", 0)
            UE_CALL_FUNCTION()
        }
        void SetSpriteColor(FLinearColor NewColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:SetSpriteColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetPlayRate(float NewRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:SetPlayRate", 4)
            UE_COPY_PROPERTY_CUSTOM(NewRate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlaybackPositionInFrames(int32 NewFramePosition, bool bFireEvents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:SetPlaybackPositionInFrames", 5)
            UE_COPY_PROPERTY_CUSTOM(NewFramePosition, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bFireEvents, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetPlaybackPosition(float NewPosition, bool bFireEvents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:SetPlaybackPosition", 5)
            UE_COPY_PROPERTY_CUSTOM(NewPosition, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bFireEvents, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetNewTime(float NewTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:SetNewTime", 4)
            UE_COPY_PROPERTY_CUSTOM(NewTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLooping(bool bNewLooping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:SetLooping", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewLooping, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SetFlipbook(UPaperFlipbook* NewFlipbook)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:SetFlipbook", 9)
            UE_COPY_PROPERTY_CUSTOM(NewFlipbook, UPaperFlipbook*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void ReverseFromEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:ReverseFromEnd", 0)
            UE_CALL_FUNCTION()
        }
        void Reverse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:Reverse", 0)
            UE_CALL_FUNCTION()
        }
        void PlayFromStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:PlayFromStart", 0)
            UE_CALL_FUNCTION()
        }
        void Play()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:Play", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_SourceFlipbook(UPaperFlipbook* OldFlipbook)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:OnRep_SourceFlipbook", 8)
            UE_COPY_PROPERTY_CUSTOM(OldFlipbook, UPaperFlipbook*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsReversing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:IsReversing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPlaying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:IsPlaying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLooping()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:IsLooping", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FLinearColor GetSpriteColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:GetSpriteColor", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        float GetPlayRate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:GetPlayRate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetPlaybackPositionInFrames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:GetPlaybackPositionInFrames", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetPlaybackPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:GetPlaybackPosition", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetFlipbookLengthInFrames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:GetFlipbookLengthInFrames", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetFlipbookLength()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:GetFlipbookLength", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetFlipbookFramerate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:GetFlipbookFramerate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        UPaperFlipbook* GetFlipbook()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperFlipbookComponent:GetFlipbook", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPaperFlipbook*, 0x0)
        }
    };


}
