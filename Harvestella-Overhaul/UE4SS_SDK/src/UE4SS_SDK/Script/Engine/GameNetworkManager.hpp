#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Info.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API AGameNetworkManager : public WSDK::AInfo
    {
    public:
        // Properties.
        float BadPacketLossThreshold{}; // 0x220
        float SeverePacketLossThreshold{}; // 0x224
        int32 BadPingThreshold{}; // 0x228
        int32 SeverePingThreshold{}; // 0x22C
        int32 AdjustedNetSpeed{}; // 0x230
        float LastNetSpeedUpdateTime{}; // 0x234
        int32 TotalNetBandwidth{}; // 0x238
        int32 MinDynamicBandwidth{}; // 0x23C
        int32 MaxDynamicBandwidth{}; // 0x240
        uint8 bIsStandbyCheckingEnabled : 1{}; // 0x244 (0x1)
        uint8 bHasStandbyCheatTriggered : 1{}; // 0x244 (0x2)
        uint8 padding_1 : 1{}; // 0x244 (0x4)
        uint8 padding_2 : 1{}; // 0x244 (0x8)
        uint8 padding_3 : 1{}; // 0x244 (0x10)
        uint8 padding_4 : 1{}; // 0x244 (0x20)
        uint8 padding_5 : 1{}; // 0x244 (0x40)
        uint8 padding_6 : 1{}; // 0x244 (0x80)
        uint8 padding_7[0x3]{}; // 0x245
        float StandbyRxCheatTime{}; // 0x248
        float StandbyTxCheatTime{}; // 0x24C
        float PercentMissingForRxStandby{}; // 0x250
        float PercentMissingForTxStandby{}; // 0x254
        float PercentForBadPing{}; // 0x258
        float JoinInProgressStandbyWaitTime{}; // 0x25C
        float MoveRepSize{}; // 0x260
        float MAXPOSITIONERRORSQUARED{}; // 0x264
        float MAXNEARZEROVELOCITYSQUARED{}; // 0x268
        float CLIENTADJUSTUPDATECOST{}; // 0x26C
        float MAXCLIENTUPDATEINTERVAL{}; // 0x270
        float MaxClientForcedUpdateDuration{}; // 0x274
        float ServerForcedUpdateHitchThreshold{}; // 0x278
        float ServerForcedUpdateHitchCooldown{}; // 0x27C
        float MaxMoveDeltaTime{}; // 0x280
        float MaxClientSmoothingDeltaTime{}; // 0x284
        float ClientNetSendMoveDeltaTime{}; // 0x288
        float ClientNetSendMoveDeltaTimeThrottled{}; // 0x28C
        float ClientNetSendMoveDeltaTimeStationary{}; // 0x290
        int32 ClientNetSendMoveThrottleAtNetSpeed{}; // 0x294
        int32 ClientNetSendMoveThrottleOverPlayerCount{}; // 0x298
        bool ClientAuthorativePosition{}; // 0x29C
        uint8 padding_8[0x3]{}; // 0x29D
        float ClientErrorUpdateRateLimit{}; // 0x2A0
        float ClientNetCamUpdateDeltaTime{}; // 0x2A4
        float ClientNetCamUpdatePositionLimit{}; // 0x2A8
        bool bMovementTimeDiscrepancyDetection{}; // 0x2AC
        bool bMovementTimeDiscrepancyResolution{}; // 0x2AD
        uint8 padding_9[0x2]{}; // 0x2AE
        float MovementTimeDiscrepancyMaxTimeMargin{}; // 0x2B0
        float MovementTimeDiscrepancyMinTimeMargin{}; // 0x2B4
        float MovementTimeDiscrepancyResolutionRate{}; // 0x2B8
        float MovementTimeDiscrepancyDriftAllowance{}; // 0x2BC
        bool bMovementTimeDiscrepancyForceCorrectionsDuringResolution{}; // 0x2C0
        bool bUseDistanceBasedRelevancy{}; // 0x2C1
        uint8 padding_10[0xE]{}; // 0x2C2

        // Functions.
    };


}
