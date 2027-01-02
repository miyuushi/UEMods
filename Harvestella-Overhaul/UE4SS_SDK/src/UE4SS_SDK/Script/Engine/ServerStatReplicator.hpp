#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Info.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API AServerStatReplicator : public WSDK::AInfo
    {
    public:
        // Properties.
        bool bUpdateStatNet{}; // 0x220
        bool bOverwriteClientStats{}; // 0x221
        uint8 padding_1[0x2]{}; // 0x222
        uint32 Channels{}; // 0x224
        uint32 InRate{}; // 0x228
        uint32 OutRate{}; // 0x22C
        uint8 padding_2[0x4]{}; // 0x230
        uint32 MaxPacketOverhead{}; // 0x234
        uint32 InRateClientMax{}; // 0x238
        uint32 InRateClientMin{}; // 0x23C
        uint32 InRateClientAvg{}; // 0x240
        uint32 InPacketsClientMax{}; // 0x244
        uint32 InPacketsClientMin{}; // 0x248
        uint32 InPacketsClientAvg{}; // 0x24C
        uint32 OutRateClientMax{}; // 0x250
        uint32 OutRateClientMin{}; // 0x254
        uint32 OutRateClientAvg{}; // 0x258
        uint32 OutPacketsClientMax{}; // 0x25C
        uint32 OutPacketsClientMin{}; // 0x260
        uint32 OutPacketsClientAvg{}; // 0x264
        uint32 NetNumClients{}; // 0x268
        uint32 InPackets{}; // 0x26C
        uint32 OutPackets{}; // 0x270
        uint32 InBunches{}; // 0x274
        uint32 OutBunches{}; // 0x278
        uint32 OutLoss{}; // 0x27C
        uint32 InLoss{}; // 0x280
        uint32 VoiceBytesSent{}; // 0x284
        uint32 VoiceBytesRecv{}; // 0x288
        uint32 VoicePacketsSent{}; // 0x28C
        uint32 VoicePacketsRecv{}; // 0x290
        uint32 PercentInVoice{}; // 0x294
        uint32 PercentOutVoice{}; // 0x298
        uint32 NumActorChannels{}; // 0x29C
        uint32 NumConsideredActors{}; // 0x2A0
        uint32 PrioritizedActors{}; // 0x2A4
        uint32 NumRelevantActors{}; // 0x2A8
        uint32 NumRelevantDeletedActors{}; // 0x2AC
        uint32 NumReplicatedActorAttempts{}; // 0x2B0
        uint32 NumReplicatedActors{}; // 0x2B4
        uint32 NumActors{}; // 0x2B8
        uint32 NumNetActors{}; // 0x2BC
        uint32 NumDormantActors{}; // 0x2C0
        uint32 NumInitiallyDormantActors{}; // 0x2C4
        uint32 NumNetGUIDsAckd{}; // 0x2C8
        uint32 NumNetGUIDsPending{}; // 0x2CC
        uint32 NumNetGUIDsUnAckd{}; // 0x2D0
        uint32 ObjPathBytes{}; // 0x2D4
        uint32 NetGUIDOutRate{}; // 0x2D8
        uint32 NetGUIDInRate{}; // 0x2DC
        uint32 NetSaturated{}; // 0x2E0
        uint8 padding_3[0x4]{}; // 0x2E4

        // Functions.
    };


}
