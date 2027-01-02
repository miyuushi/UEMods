#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFadeParam.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScriptQuake.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UTexture2D;

    // Super Size: 0x260
    // Size: 0x2D8 (unaligned: 0x2D1, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_Bustup_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UImage* Image_0{}; // 0x268
        FString ID{}; // 0x270
        UTexture2D* NewImage{}; // 0x280
        FScriptQuake QuakeParam{}; // 0x288
        FVector2D MoveStartPos{}; // 0x2A8
        FVector2D MoveEndPos{}; // 0x2B0
        float MoveAlpha{}; // 0x2B8
        float MoveAddAlpha{}; // 0x2BC
        float MoveTime{}; // 0x2C0
        bool IsInOut{}; // 0x2C4
        uint8 padding_1[0x3]{}; // 0x2C5
        float InOutDist{}; // 0x2C8
        float InOutTime{}; // 0x2CC
        EFadeParam FadeParam{}; // 0x2D0

        // Functions.
        void SetFrameOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_Bustup.WBP_Bustup_C:SetFrameOut", 0)
            UE_CALL_FUNCTION()
        }
        void SetMoveEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_Bustup.WBP_Bustup_C:SetMoveEnd", 0)
            UE_CALL_FUNCTION()
        }
        void SetMoveSub(FVector2D NowPos, FVector2D AddVec, float Time)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_Bustup.WBP_Bustup_C:SetMoveSub", 20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NowPos.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NowPos.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AddVec.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AddVec.Y, 0x8, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetFrameIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_Bustup.WBP_Bustup_C:SetFrameIn", 0)
            UE_CALL_FUNCTION()
        }
        void IsMove(bool& NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_Bustup.WBP_Bustup_C:IsMove", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewParam, bool, 0x0)
        }
        void UpdateMoveAddAlpha(float DeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_Bustup.WBP_Bustup_C:UpdateMoveAddAlpha", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMove(FVector2D NowPos, FVector2D AddVec, float Time)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_Bustup.WBP_Bustup_C:SetMove", 20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NowPos.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NowPos.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AddVec.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AddVec.Y, 0x8, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void ChangeTexture(UTexture2D* NewImage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_Bustup.WBP_Bustup_C:ChangeTexture", 8)
            UE_COPY_PROPERTY_CUSTOM(NewImage, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetBustupId(FString& ID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_Bustup.WBP_Bustup_C:GetBustupId", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FString, 0x0)
        }
        void SetupBustup(FString& ID, UTexture2D* NewImage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_Bustup.WBP_Bustup_C:SetupBustup", 24)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewImage, UTexture2D*, 0x10)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_Bustup.WBP_Bustup_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_Bustup(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_Bustup.WBP_Bustup_C:ExecuteUbergraph_WBP_Bustup", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
