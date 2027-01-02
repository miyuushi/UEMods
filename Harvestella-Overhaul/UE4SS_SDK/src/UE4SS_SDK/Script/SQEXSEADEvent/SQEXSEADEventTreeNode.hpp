#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SQEXSEADEvent/SQEXSEADEventExecuter.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USQEXSEADEventTreeNode;

    // Super Size: 0x60
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API USQEXSEADEventTreeNode : public WSDK::USQEXSEADEventExecuter
    {
    public:
        // Properties.
        USQEXSEADEventTreeNode* ParentNode{}; // 0x60
        TArray<USQEXSEADEventTreeNode*> ChildNodes{}; // 0x68

        // Functions.
    };


}
