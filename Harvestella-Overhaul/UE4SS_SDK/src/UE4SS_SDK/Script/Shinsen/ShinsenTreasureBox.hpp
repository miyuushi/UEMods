#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdTreasureBox.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x240, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenTreasureBox : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x220
        FName TreeasureBoxID{}; // 0x230
        bool bIsOpened{}; // 0x238
        uint8 padding_2[0x7]{}; // 0x239

        // Functions.
        static bool AddTreasureBoxItems(FMdTreasureBox& MasterData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTreasureBox:AddTreasureBoxItems", 169)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenTreasureBox")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MasterData, FMdTreasureBox, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xA8)
        }
    };


}
