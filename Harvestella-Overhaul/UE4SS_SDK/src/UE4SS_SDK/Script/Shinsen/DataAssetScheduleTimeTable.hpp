#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScheduleTimeTableRow.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UDataAssetScheduleTimeTable : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TMap<FName, FScheduleTimeTableRow> Data{}; // 0x30

        // Functions.
        void ImportAfterDatatableReimport()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.DataAssetScheduleTimeTable:ImportAfterDatatableReimport", 0)
            UE_CALL_FUNCTION()
        }
        void Import()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.DataAssetScheduleTimeTable:Import", 0)
            UE_CALL_FUNCTION()
        }
    };


}
