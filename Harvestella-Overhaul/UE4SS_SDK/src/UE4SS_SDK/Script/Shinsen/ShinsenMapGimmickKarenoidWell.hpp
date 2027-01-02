#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/EKarenoidWellType.hpp>
#include <UE4SS_SDK/Script/Shinsen/Item.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapGimmick.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenMapGimmickKarenoidWell : public WSDK::AShinsenMapGimmick
    {
    public:
        // Properties.
        bool bChecked{}; // 0x268
        EKarenoidWellType WellType{}; // 0x269
        uint8 padding_1[0x6]{}; // 0x26A
        FString NextMapID{}; // 0x270
        FString EnemyGroupID{}; // 0x280
        FItem WellItem{}; // 0x290
        uint8 padding_2[0x28]{}; // 0x2A8

        // Functions.
        void SpawnEnemyGroup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmickKarenoidWell:SpawnEnemyGroup", 0)
            UE_CALL_FUNCTION()
        }
        void Setup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmickKarenoidWell:Setup", 0)
            UE_CALL_FUNCTION()
        }
    };


}
