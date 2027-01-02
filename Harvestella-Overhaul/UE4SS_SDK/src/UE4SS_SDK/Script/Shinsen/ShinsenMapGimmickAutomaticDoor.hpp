#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapGimmick.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenMapGimmickAutomaticDoor : public WSDK::AShinsenMapGimmick
    {
    public:
        // Properties.
        FString FoundFlagName{}; // 0x268
        FString UnlockFlagName{}; // 0x278
        bool bRepaired{}; // 0x288
        uint8 padding_1[0x7]{}; // 0x289
        FString RepairedFlagName{}; // 0x290
        FString LockControlTag{}; // 0x2A0
        bool bLocked{}; // 0x2B0
        uint8 padding_2[0x7]{}; // 0x2B1
        FString SealControlTag{}; // 0x2B8
        bool bSealed{}; // 0x2C8
        uint8 padding_3[0x7]{}; // 0x2C9

        // Functions.
        void UnsealDoor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmickAutomaticDoor:UnsealDoor", 0)
            UE_CALL_FUNCTION()
        }
        void UnlockDoor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmickAutomaticDoor:UnlockDoor", 0)
            UE_CALL_FUNCTION()
        }
        void SetSealDoor(bool bSeal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmickAutomaticDoor:SetSealDoor", 1)
            UE_COPY_PROPERTY_CUSTOM(bSeal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLockDoor(bool bLock)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmickAutomaticDoor:SetLockDoor", 1)
            UE_COPY_PROPERTY_CUSTOM(bLock, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SealDoor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmickAutomaticDoor:SealDoor", 0)
            UE_CALL_FUNCTION()
        }
        void LockDoor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmickAutomaticDoor:LockDoor", 0)
            UE_CALL_FUNCTION()
        }
    };


}
