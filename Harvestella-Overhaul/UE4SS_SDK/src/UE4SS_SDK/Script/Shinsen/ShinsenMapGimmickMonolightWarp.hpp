#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapGimmick.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdAreaWarp.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenMapGimmickMonolightWarp : public WSDK::AShinsenMapGimmick
    {
    public:
        // Properties.
        FName EventId{}; // 0x268
        bool bActive{}; // 0x270
        uint8 padding_1[0x7]{}; // 0x271

        // Functions.
        static void GetAvailablePoints(FString& currentPointID, TArray<FMdAreaWarp>& Points)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmickMonolightWarp:GetAvailablePoints", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenMapGimmickMonolightWarp")
            UE_COPY_PROPERTY_CUSTOM(currentPointID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Points, TArray<FMdAreaWarp>, 0x10)
        }
        void GetAppearPoint(FTransform& Transform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmickMonolightWarp:GetAppearPoint", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x0)
        }
    };


}
