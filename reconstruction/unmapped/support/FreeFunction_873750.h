// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; community declarations, sibling code and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; nothing was copied from the GPL-3.0-or-later and MIT headers it includes. Adapted bodies: GetSingleton, from the merged skyrim/ai/combat/CombatBehaviorTreeManager_564db0.cpp (CC0-1.0).
// LoadThread873750, ReadName873750, FindChild873750, FindRootNode873750, QueueThread873750, RemoveThread873750, ResumeThread873750, AddUninitialized873750, PushFrame873750, IAllocatorFunctor873750, FrameFunctor873750, Allocate, Reallocate, Deallocate, frames, kNoIndex873750, HasFlag873750, kFlag0Bit873750, kSuspendedBit873750, kStatusOk873750, kStatusFailed873750, kStateUnfinished873750, g_missingNodeFormat_873750, g_noParentName_873750: GUESS(low)
// thread, buffer, node, name, bit, size, position, savedState, count, previous, index, entries, functor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/combat/CombatBehaviorTreeManager_564db0.h"
#include "../../skyrim/ai/combat/CombatBehaviorTreeNode.h"
#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_532c50.h"

constexpr std::uint32_t kNoIndex873750 = 0xFFFFFFFF;

// Bit numbers in CombatBehaviorThread::flags, as the merged Abort and Suspend use them.
constexpr std::uint32_t kFlag0Bit873750 = 0;
constexpr std::uint32_t kSuspendedBit873750 = 1;

// Values of CombatBehaviorThread::status.
constexpr std::int32_t kStatusOk873750 = 0;
constexpr std::int32_t kStatusFailed873750 = 1;

// The value of CombatBehaviorThread::state with which the save holds one more node name.
constexpr std::int32_t kStateUnfinished873750 = 2;

extern const char g_missingNodeFormat_873750[];  // data at 0x1957288
extern const char g_noParentName_873750[];       // data at 0x1909270

void ReadName873750(BGSLoadGameBuffer* buffer, BSFixedString* name);                                                               // callee at 0x637c30
const CombatBehaviorTreeNode* FindChild873750(const CombatBehaviorTreeNode* node, const BSFixedString& name);                      // callee at 0x8754d0
const CombatBehaviorTreeNode* FindRootNode873750(const CombatBehaviorTreeManager_564db0* manager, const BSFixedString& name);      // callee at 0x874660
void QueueThread873750(CombatBehaviorController* controller, CombatBehaviorThread* thread);                                       // callee at 0x86e1c0
void RemoveThread873750(CombatBehaviorController* controller, CombatBehaviorThread* thread);                                      // callee at 0x86e2a0

// Gives the one manager of the trees, which is made on first use.
template <class T>
inline T* BSTSingletonImplicit_564db0<T>::GetSingleton()
{
    static T instance;
    return &instance;
}

// How the shared array code reaches the storage of the array it works for.
class IAllocatorFunctor873750
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_minCount, std::uint32_t a_frontCount, std::uint32_t a_shiftCount, std::uint32_t a_backCount, std::uint32_t a_elementSize) const = 0;
    virtual void Deallocate() const = 0;
    // Holds nothing to release.
    virtual ~IAllocatorFunctor873750() {}
};

// The functor of a thread's stack of frames.
class FrameFunctor873750 : public IAllocatorFunctor873750
{
public:
    explicit FrameFunctor873750(SmallStackFrames& a_frames) : frames(&a_frames) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) const override;
    bool Reallocate(std::uint32_t a_minCount, std::uint32_t a_frontCount, std::uint32_t a_shiftCount, std::uint32_t a_backCount, std::uint32_t a_elementSize) const override;
    void Deallocate() const override;

    SmallStackFrames* frames;  // 08
};
static_assert(sizeof(FrameFunctor873750) == 0x10, "FrameFunctor873750 size");

// Reserves one more slot in an array with this element count; returns its index or kNoIndex873750.
std::uint32_t AddUninitialized873750(std::uint32_t& size, const IAllocatorFunctor873750& functor, std::uint32_t a_capacity, std::uint32_t a_elementSize);  // callee at 0xce0a20

// Puts one frame on top of the stack of frames.
inline void PushFrame873750(SmallStackFrames& frames, const CombatBehaviorTreeNode* node, std::uint32_t position)
{
    const std::uint32_t index = AddUninitialized873750(frames.size, FrameFunctor873750(frames), frames.capacity, sizeof(StackFrame));
    if (index != kNoIndex873750) {
        StackFrame* entries = frames.local ? frames.data.entries : static_cast<StackFrame*>(frames.data.heap);
        entries[index].node = node;
        entries[index].position = position;
    }
}

// Whether one bit of the thread's flags is set, by bit number.
inline bool HasFlag873750(const CombatBehaviorThread* thread, std::uint32_t bit)
{
    return ((thread->flags >> bit) & 1) != 0;
}

// Clears the first flag and queues the thread again unless it is suspended.
inline void ResumeThread873750(CombatBehaviorThread* thread)
{
    thread->flags &= ~(1u << kFlag0Bit873750);
    if (!HasFlag873750(thread, kSuspendedBit873750)) {
        QueueThread873750(thread->controller, thread);
    }
}

void LoadThread873750(CombatBehaviorThread* thread, BGSLoadGameBuffer* buffer);  // compared: 0x873750
