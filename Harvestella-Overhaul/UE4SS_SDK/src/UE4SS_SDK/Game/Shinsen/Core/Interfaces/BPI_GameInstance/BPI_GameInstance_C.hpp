#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IBPI_GameInstance_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void GetNextPoint(FName& OutNextPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_GameInstance.BPI_GameInstance_C:GetNextPoint", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNextPoint, FName, 0x0)
        }
        void GetNextMap(FName& OutNextMap)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_GameInstance.BPI_GameInstance_C:GetNextMap", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNextMap, FName, 0x0)
        }
        void GetGlobalTime(int32& OutTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Interfaces/BPI_GameInstance.BPI_GameInstance_C:GetGlobalTime", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTime, int32, 0x0)
        }
    };


}
