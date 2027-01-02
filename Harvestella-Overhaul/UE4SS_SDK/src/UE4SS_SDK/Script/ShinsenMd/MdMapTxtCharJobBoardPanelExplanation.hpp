#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdTxtCharJobBoardPanelExplanation.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x1B8 (unaligned: 0x1B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMdMapTxtCharJobBoardPanelExplanation : public WSDK::UObject
    {
    public:
        // Properties.
        TMap<FString, FMdTxtCharJobBoardPanelExplanation> MdMap{}; // 0x28
        FMdTxtCharJobBoardPanelExplanation Dummy{}; // 0x78
        uint8 padding_1[0xB0]{}; // 0x108

        // Functions.
        FMdTxtCharJobBoardPanelExplanation GetMd(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.MdMapTxtCharJobBoardPanelExplanation:GetMd", 160)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMdTxtCharJobBoardPanelExplanation, 0x10)
        }
    };


}
