// Source exposure: mixed (the pinned image listing; community declarations from the included headers).
// Code origin: original, from the pinned image listing; the order of the two pushes follows the merged unmapped/support/VMSuspend14bc7c0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14b98f0 VirtualMachine::QueueFunctionCall
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "VirtualMachine_14b98f0.h"

#include <new>

namespace BSScript
{
    namespace Internal
    {
        // noinline: the original has this body of its own at 0x14c8c10, and 0x14b98f0 calls it
        __declspec(noinline) inline std::uint32_t VirtualMachine::AppendMessage(BSTArray<FunctionMessage>& a_overflow, const FunctionMessage& a_message)
        {
            const std::uint32_t index = a_overflow.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_overflow), a_overflow._capacity, sizeof(a_message));
            new (a_overflow.data() + index) FunctionMessage(a_message);
            return index;
        }

        // Queues a call for a stack and tells the profiler about it. A full queue does not lose the call.
        bool VirtualMachine::QueueFunctionCall(Stack* a_stack, const BSTSmartPointer<IFuncCallQuery>& a_query)
        {
            if (profilePolicy) {
                const std::uint32_t stackID = a_stack->stackID;
                const std::uint32_t depth = a_stack->frames;
                profilePolicy->StackFramePushQueued(stackID, depth, a_query);
            }

            AutoMemContext context(kScriptGeneralContext);
            BSSpinLockGuard guard(funcQueueLock);
            bool queued;
            {
                FunctionMessage message{ FunctionMessage::Type::kCall, BSTSmartPointer<Stack>(a_stack), a_query };
                queued = funcMsgQueue.Push(&message);
            }
            if (!queued) {
                // The queue is full, so the message goes to the list behind it.
                AppendMessage(overflowFuncMsgs, FunctionMessage{ FunctionMessage::Type::kCall, BSTSmartPointer<Stack>(a_stack), a_query });
                queued = true;
            }
            ++uiWaitingFunctionMessages;
            return queued;
        }
    }
}
