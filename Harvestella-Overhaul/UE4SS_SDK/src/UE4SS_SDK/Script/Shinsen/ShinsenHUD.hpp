#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LwSys/LwSysHUD.hpp>
#include <UE4SS_SDK/Script/LwSysDebugScreen/LwSysDebugScreenWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ULwSysDebugScreenWidget;

    // Super Size: 0x3D8
    // Size: 0x5A0 (unaligned: 0x5A0, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenHUD : public WSDK::ALwSysHUD
    {
    public:
        // Properties.
        uint8 padding_1[0x150]{}; // 0x3D8
        TSoftClassPtr<ULwSysDebugScreenWidget> WidgetClassDebugScreenMenu{}; // 0x528
        ULwSysDebugScreenWidget* WidgetDebugScreenMenu{}; // 0x550
        TArray<AActor*> DebugSpawnedCharacters{}; // 0x558
        uint8 padding_2[0x38]{}; // 0x568

        // Functions.
        void inputPauseMenuUp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenHUD:inputPauseMenuUp", 0)
            UE_CALL_FUNCTION()
        }
        void inputPauseMenuRight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenHUD:inputPauseMenuRight", 0)
            UE_CALL_FUNCTION()
        }
        void inputPauseMenuLeft()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenHUD:inputPauseMenuLeft", 0)
            UE_CALL_FUNCTION()
        }
        void inputPauseMenuDown()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenHUD:inputPauseMenuDown", 0)
            UE_CALL_FUNCTION()
        }
        void inputPauseMenuDecide()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenHUD:inputPauseMenuDecide", 0)
            UE_CALL_FUNCTION()
        }
        void inputPauseMenuCancel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenHUD:inputPauseMenuCancel", 0)
            UE_CALL_FUNCTION()
        }
        void debugInputPauseMenuValueInit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenHUD:debugInputPauseMenuValueInit", 0)
            UE_CALL_FUNCTION()
        }
        void debugInputPauseMenuValueFastR()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenHUD:debugInputPauseMenuValueFastR", 0)
            UE_CALL_FUNCTION()
        }
        void debugInputPauseMenuValueFastL()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenHUD:debugInputPauseMenuValueFastL", 0)
            UE_CALL_FUNCTION()
        }
        void debugInputPauseMenuShortcut1()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenHUD:debugInputPauseMenuShortcut1", 0)
            UE_CALL_FUNCTION()
        }
        void debugInputPauseMenuPagePrev()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenHUD:debugInputPauseMenuPagePrev", 0)
            UE_CALL_FUNCTION()
        }
        void debugInputPauseMenuPageNext()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenHUD:debugInputPauseMenuPageNext", 0)
            UE_CALL_FUNCTION()
        }
        void debugInputPauseMenuOn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenHUD:debugInputPauseMenuOn", 0)
            UE_CALL_FUNCTION()
        }
    };


}
