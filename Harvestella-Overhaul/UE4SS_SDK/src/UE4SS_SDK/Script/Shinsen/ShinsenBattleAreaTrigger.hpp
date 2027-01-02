#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class UPrimitiveComponent;
    class USceneComponent;
    class UTextRenderComponent;

    // Super Size: 0x220
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenBattleAreaTrigger : public WSDK::AActor
    {
    public:
        // Properties.
        TArray<FString> IDs{}; // 0x220
        USceneComponent* Root{}; // 0x230
        UTextRenderComponent* TextRender{}; // 0x238
        uint8 padding_1[0x8]{}; // 0x240

        // Functions.
        void SetDebugDispInfo(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenBattleAreaTrigger:SetDebugDispInfo", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        UPrimitiveComponent* GetTriggerCollision()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenBattleAreaTrigger:GetTriggerCollision", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPrimitiveComponent*, 0x0)
        }
        FString GetEditorText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenBattleAreaTrigger:GetEditorText", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void EndOverlap(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenBattleAreaTrigger:EndOverlap", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BeginOverlap(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenBattleAreaTrigger:BeginOverlap", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddId(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenBattleAreaTrigger:AddId", 16)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
