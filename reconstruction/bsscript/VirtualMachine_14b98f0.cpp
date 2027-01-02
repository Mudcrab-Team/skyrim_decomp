// Source exposure: mixed (the pinned image listing; community declarations from the included headers).
// Code origin: original, from the pinned image listing, except the body named below; the order of the two pushes follows the merged unmapped/support/VMSuspend14bc7c0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14b98f0 VirtualMachine::QueueFunctionCall
// Adapted bodies: FunctionMessageList::Add after List6b7650::Add of the merged unmapped/support/List6b7650.h (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "VirtualMachine_14b98f0.h"

#include <new>

namespace BSScript
{
    namespace Internal
    {
        // NOTE: original does not check that there was room.
        // noinline: own body at 0x14c8c10, which the merged unmapped/support/Owner14c8c10_14c8c10 holds as an instance of List6b7650::Add; the call here stays a call
        __declspec(noinline) inline std::uint32_t FunctionMessageList::Add(FunctionMessage&& a_value)
        {
            const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, sizeof(a_value));
            new (data() + index) FunctionMessage(static_cast<const FunctionMessage&>(a_value));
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
                overflowFuncMsgs.Add(FunctionMessage{ FunctionMessage::Type::kCall, BSTSmartPointer<Stack>(a_stack), a_query });
                queued = true;
            }
            ++uiWaitingFunctionMessages;
            return queued;
        }
    }
}
