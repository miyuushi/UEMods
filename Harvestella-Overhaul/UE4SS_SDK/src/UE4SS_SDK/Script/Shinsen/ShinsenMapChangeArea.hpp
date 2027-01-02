#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TriggerBox.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class USQEXSEADSoundBank;

    // Super Size: 0x228
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenMapChangeArea : public WSDK::ATriggerBox
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x228
        FName TriggerID{}; // 0x230
        FName NextMapID{}; // 0x238
        FName NextPointID{}; // 0x240
        bool bUseButton{}; // 0x248
        uint8 padding_2[0x7]{}; // 0x249
        FString ExecFlag{}; // 0x250
        TArray<FString> DisableFlags{}; // 0x260
        FName EventId{}; // 0x270
        FName QuestStepStart{}; // 0x278
        FName QuestStepEnd{}; // 0x280
        USQEXSEADSoundBank* Se{}; // 0x288
        int32 MiniMapSubID{}; // 0x290
        bool bHiddenMinimapIcon{}; // 0x294
        uint8 padding_3[0x3]{}; // 0x295

        // Functions.
        void SetVisibleAreaChangeLine(bool bVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapChangeArea:SetVisibleAreaChangeLine", 1)
            UE_COPY_PROPERTY_CUSTOM(bVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayMapChangeSe()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapChangeArea:PlayMapChangeSe", 0)
            UE_CALL_FUNCTION()
        }
        void OnOverlapEnd(AActor* OverlappedActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapChangeArea:OnOverlapEnd", 16)
            UE_COPY_PROPERTY_CUSTOM(OverlappedActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnOverlapBegin(AActor* OverlappedActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapChangeArea:OnOverlapBegin", 16)
            UE_COPY_PROPERTY_CUSTOM(OverlappedActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        bool IsExecutableQuestStep()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapChangeArea:IsExecutableQuestStep", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void InputButtonFunction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapChangeArea:InputButtonFunction", 0)
            UE_CALL_FUNCTION()
        }
        void GetNextMapNameText(FString& Text)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapChangeArea:GetNextMapNameText", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FString, 0x0)
        }
        void AdjustSplineTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapChangeArea:AdjustSplineTransform", 0)
            UE_CALL_FUNCTION()
        }
    };


}
