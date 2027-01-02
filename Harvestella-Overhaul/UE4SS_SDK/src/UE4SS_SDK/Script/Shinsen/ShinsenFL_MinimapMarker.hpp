#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapIconType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenFL_MinimapMarker : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetMarkerAndTag(FString& ID, bool bEnable, EMapIconType Type, FName Tag, UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_MinimapMarker:SetMarkerAndTag", 40)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_MinimapMarker")
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Type, EMapIconType, 0x11)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x14)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetMarker(FString& ID, bool bEnable, EMapIconType Type, UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_MinimapMarker:SetMarker", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_MinimapMarker")
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Type, EMapIconType, 0x11)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static TArray<FName> GetMarkerAssignedQuestIDs(FString& ID, UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_MinimapMarker:GetMarkerAssignedQuestIDs", 40)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_MinimapMarker")
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x18)
        }
    };


}
