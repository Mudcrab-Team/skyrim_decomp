// Source exposure: mixed (the pinned image listing; community declarations; through the included merged headers also CrashLogger PDB names, 2013 map names, FO4 PDB hints and sibling sources).
// Code origin: declarations after CommonLibSSE-NG, reduced to what this unit uses; other names as labelled; bodies are original from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IProfilePolicy, IProfilePolicy::~IProfilePolicy, StackFramePushQueued, IFuncCallQuery, IFuncCallQuery::~IFuncCallQuery, FunctionMessage, Type, kInvalid, kCall, kReturn, type, stack, funcQuery, a_stack, a_message: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VirtualMachine, profilePolicy, funcQueueLock, funcMsgQueue, overflowFuncMsgs, uiWaitingFunctionMessages: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; a view of the members that this unit uses
// Stack, BSTSmartPointer, BSTArray, BSTCommonLLMessageQueue, BSSpinLock, BSSpinLockGuard, AutoMemContext: declared and labelled in the included merged headers
// VirtualMachine::QueueFunctionCall: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name only
// FunctionMessageList::Add: SYMBOLS(tesv-2013-map); as in the merged unmapped/support/List6b7650.h, whose array cannot stand beside the one of the script headers
// FunctionMessageList, a_value: GUESS(low)
// a_query, a_stackID, a_depth, unk0000, unk00B8, unk0208, unk8260: GUESS(low)
#pragma once

#include "bsscript/ObjectTypeInfo_1492e00.h"

namespace BSScript
{
    namespace Internal
    {
        // Describes the script function that a stack is about to run.
        class IFuncCallQuery : public BSIntrusiveRefCounted
        {
        public:
            virtual ~IFuncCallQuery();  // 00
        };
    }

    // What the script machine tells a profiler; only the first notice is declared.
    class IProfilePolicy
    {
    public:
        virtual ~IProfilePolicy();  // 00
        virtual void StackFramePushQueued(std::uint32_t a_stackID, std::uint32_t a_depth, const BSTSmartPointer<Internal::IFuncCallQuery>& a_query) = 0;  // 01
    };

    namespace Internal
    {
        // A call or a return that waits until the script machine takes it up.
        struct FunctionMessage
        {
            enum class Type : std::uint32_t
            {
                kInvalid = 0,
                kCall = 1,
                kReturn = 2
            };

            Type type;                                  // 00
            BSTSmartPointer<Stack> stack;               // 08
            BSTSmartPointer<IFuncCallQuery> funcQuery;  // 10
        };
        static_assert(sizeof(FunctionMessage) == 0x18, "FunctionMessage size");

        // The list of the messages that the queue had no room for.
        class FunctionMessageList : public BSTArray<FunctionMessage>
        {
        public:
            // Appends a copy of a temporary and gives its index.
            std::uint32_t Add(FunctionMessage&& a_value);  // callee at 0x14c8c10
        };

        class VirtualMachine
        {
        public:
            // Queues a function call for a stack. The profiler hears of it first. True once the message is stored.
            bool QueueFunctionCall(Stack* a_stack, const BSTSmartPointer<IFuncCallQuery>& a_query);  // compared: 0x14b98f0

            std::uint8_t unk0000[0xB0];                             // 0000
            IProfilePolicy* profilePolicy;                          // 00B0
            std::uint8_t unk00B8[0x148];                            // 00B8
            BSSpinLock funcQueueLock;                               // 0200
            std::uint8_t unk0208[0x8018];                           // 0208
            BSTCommonLLMessageQueue<FunctionMessage> funcMsgQueue;  // 8220
            FunctionMessageList overflowFuncMsgs;                   // 8248
            std::uint8_t unk8260[0x18];                             // 8260
            std::uint32_t uiWaitingFunctionMessages;                // 8278
        };
        static_assert(offsetof(VirtualMachine, profilePolicy) == 0xB0, "profilePolicy offset");
        static_assert(offsetof(VirtualMachine, funcQueueLock) == 0x200, "funcQueueLock offset");
        static_assert(offsetof(VirtualMachine, funcMsgQueue) == 0x8220, "funcMsgQueue offset");
        static_assert(offsetof(VirtualMachine, overflowFuncMsgs) == 0x8248, "overflowFuncMsgs offset");
        static_assert(offsetof(VirtualMachine, uiWaitingFunctionMessages) == 0x8278, "uiWaitingFunctionMessages offset");
    }
}
