#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IShinsenInterface_Construction : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SetGridSize(int32 SizeX, int32 SizeY)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Construction:SetGridSize", 8)
            UE_COPY_PROPERTY_CUSTOM(SizeX, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SizeY, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetCursorPos(FVector Pos)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Construction:SetCursorPos", 12)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCursorDir(int32 Dir)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Construction:SetCursorDir", 4)
            UE_COPY_PROPERTY_CUSTOM(Dir, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentFurniture(int32 ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Construction:SetCurrentFurniture", 4)
            UE_COPY_PROPERTY_CUSTOM(ID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveFurniture(FVector Pos, bool& bSucces, int32& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Construction:RemoveFurniture", 20)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSucces, bool, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, int32, 0x10)
        }
        void PutFurniture(int32 ID, FVector Pos, int32 Dir, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Construction:PutFurniture", 21)
            UE_COPY_PROPERTY_CUSTOM(ID, int32, 0x0)
            UE_COPY_VECTOR(Pos, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Dir, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x14)
        }
        void IsFieldEmpty(FVector Pos, bool& bEmpty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Construction:IsFieldEmpty", 13)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEmpty, bool, 0xC)
        }
        void GetPlacedFurniture(FVector Pos, bool& bFound, int32& ID, int32& Dir, int32& Anchor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Construction:GetPlacedFurniture", 28)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Dir, int32, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(Anchor, int32, 0x18)
        }
        void EndMapFunc()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Construction:EndMapFunc", 0)
            UE_CALL_FUNCTION()
        }
        void BeginMapFunc()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Construction:BeginMapFunc", 0)
            UE_CALL_FUNCTION()
        }
    };


}
