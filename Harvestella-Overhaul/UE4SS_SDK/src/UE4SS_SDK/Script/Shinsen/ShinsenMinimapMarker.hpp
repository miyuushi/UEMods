#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapIconType.hpp>
#include <UE4SS_SDK/Script/Shinsen/MinimapQuestIDs.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x2D8 (unaligned: 0x2D8, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenMinimapMarker : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x220
        EMapIconType IconType{}; // 0x228
        uint8 padding_2[0x7]{}; // 0x229
        TArray<EMapIconType> IconTypeArray{}; // 0x230
        FString FlagID{}; // 0x240
        bool bDispSignBoard{}; // 0x250
        uint8 padding_3[0x3]{}; // 0x251
        int32 DispSignboardHeight{}; // 0x254
        bool bQuestEffectDisable{}; // 0x258
        bool bQuestDispTimeLimit{}; // 0x259
        uint8 padding_4[0x2]{}; // 0x25A
        int32 QuestDispTimeLimitStart{}; // 0x25C
        int32 QuestDispTimeLimitEnd{}; // 0x260
        bool bAutoCheck{}; // 0x264
        uint8 padding_5[0x3]{}; // 0x265
        float IconChangeInterval{}; // 0x268
        int32 IconDispIndex{}; // 0x26C
        int32 SubID{}; // 0x270
        uint8 padding_6[0x4]{}; // 0x274
        TArray<FName> QuestIDs{}; // 0x278
        TMap<EMapIconType, FMinimapQuestIDs> IconsQuestID{}; // 0x288

        // Functions.
        void UpdateQuestIconProgress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMinimapMarker:UpdateQuestIconProgress", 0)
            UE_CALL_FUNCTION()
        }
        void SetQuestIdFromTag()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMinimapMarker:SetQuestIdFromTag", 0)
            UE_CALL_FUNCTION()
        }
        void SetQuest(FName InQuestID, bool bInEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMinimapMarker:SetQuest", 9)
            UE_COPY_PROPERTY_CUSTOM(InQuestID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInEnable, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetIconType(EMapIconType Type, bool Enable, bool DispSignboard)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMinimapMarker:SetIconType", 3)
            UE_COPY_PROPERTY_CUSTOM(Type, EMapIconType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(DispSignboard, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetEffectVisible(bool bNewHidden)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMinimapMarker:SetEffectVisible", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewHidden, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAutoQuestCheck(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMinimapMarker:SetAutoQuestCheck", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsValidQuestDispTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMinimapMarker:IsValidQuestDispTime", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDispTypeNone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMinimapMarker:IsDispTypeNone", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAutoQuestCheck()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMinimapMarker:IsAutoQuestCheck", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void GetMiniMapIconInfoArray(EMapIconType& outIconType, FTransform& OutTransform, int32& outSubID, TArray<FName>& outQuestIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMinimapMarker:GetMiniMapIconInfoArray", 88)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(outIconType, EMapIconType, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTransform, FTransform, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(outSubID, int32, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(outQuestIDs, TArray<FName>, 0x48)
        }
    };


}
