#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapGimmicType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UShinsenWidgetMapGimmickRepair;

    // Super Size: 0x220
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenMapGimmick : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x220
        FName GimmickID{}; // 0x230
        bool bEnable{}; // 0x238
        bool bFound{}; // 0x239
        uint8 padding_2[0x6]{}; // 0x23A
        FString RepairID{}; // 0x240
        float EnableActionAngle{}; // 0x250
        float ActionRadiusOffset{}; // 0x254
        EMapGimmicType Type{}; // 0x258
        uint8 padding_3[0x3]{}; // 0x259
        int32 SubID{}; // 0x25C
        int32 AreaID{}; // 0x260
        uint8 padding_4[0x4]{}; // 0x264

        // Functions.
        UShinsenWidgetMapGimmickRepair* CreateRepairWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmick:CreateRepairWidget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenWidgetMapGimmickRepair*, 0x0)
        }
    };


}
