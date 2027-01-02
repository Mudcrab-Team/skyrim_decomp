// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; community declarations, sibling code and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the order of the saved fields and the swap of the running thread agree with the merged unmapped/support/FreeFunction_8732f0.cpp, which saves what this function loads.
// 0x873750 LoadThread873750
// Adapted bodies: GetSingleton in the header, from the merged skyrim/ai/combat/CombatBehaviorTreeManager_564db0.cpp
#include "FreeFunction_873750.h"

// Loads a saved behavior thread: rebuilds its frames by node name, and fails the thread when a node no longer exists.
void LoadThread873750(CombatBehaviorThread* thread, BGSLoadGameBuffer* buffer)
{
    buffer->LoadValue(thread->threadID);
    buffer->LoadValue(thread->status);
    buffer->LoadValue(thread->state);
    buffer->LoadValue(thread->flags);
    const std::int32_t  savedState = thread->state;
    const std::uint32_t count = buffer->LoadPackedSize();

    CombatBehaviorThread* const previous = g_currentThread_tls_0x6a0;
    g_currentThread_tls_0x6a0 = thread;
    for (std::uint32_t i = 0; i < count; ++i) {
        thread->previousNode = thread->currentNode;
        BSFixedString name;
        ReadName873750(buffer, &name);
        const CombatBehaviorTreeNode* node = thread->previousNode ? FindChild873750(thread->previousNode, name) : nullptr;
        if (!node) {
            node = FindRootNode873750(CombatBehaviorTreeManager_564db0::GetSingleton(), name);
        }
        if (!node) {
            thread->currentNode = i != 0 ? thread->previousNode : nullptr;
            LogLoadGameError(g_missingNodeFormat_873750, name.value, thread->previousNode ? thread->previousNode->name.value : g_noParentName_873750);
            break;
        }
        thread->currentNode = node;
        thread->stackPos = thread->stack.size;
        PushFrame873750(thread->stackFrame, node, thread->stackPos);
        // The shared thread declaration stores const nodes, while LoadGame is non-const.
        const_cast<CombatBehaviorTreeNode*>(thread->currentNode)->LoadGame(thread, buffer);
    }
    thread->previousNode = thread->currentNode;
    g_currentThread_tls_0x6a0 = previous;

    if (savedState == kStateUnfinished873750) {
        BSFixedString name;
        ReadName873750(buffer, &name);
        if (thread->stackFrame.size == count) {
            thread->previousNode = thread->currentNode;
            thread->currentNode = thread->previousNode ? FindChild873750(thread->previousNode, name) : nullptr;
            if (!thread->currentNode) {
                thread->currentNode = FindRootNode873750(CombatBehaviorTreeManager_564db0::GetSingleton(), name);
            }
        }
    }

    if (thread->stackFrame.size != count) {
        // An aborted thread stays aborted.
        if (thread->status == kStatusOk873750 || thread->status == kStatusFailed873750) {
            thread->status = kStatusFailed873750;
        }
        if (HasFlag873750(thread, kFlag0Bit873750)) {
            ResumeThread873750(thread);
        }
        if (thread->stackFrame.size == 0) {
            RemoveThread873750(thread->controller, thread);
            if (thread->parent) {
                ResumeThread873750(thread->parent);
            }
        }
    }
}
