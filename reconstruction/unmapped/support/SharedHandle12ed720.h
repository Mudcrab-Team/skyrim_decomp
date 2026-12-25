// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x1467070 (unmapped/support/SharedHandle1467070): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// SharedHandle12ed720, Get, LockedPointer12ed720, ScopedLock12ed720, object, block, lock, section, a_object, a_block: GUESS(low)
// Section12ed720, Enter, Leave, ControlBlock12ed720: GUESS(low); the two callees enter and leave a critical section
// Target12ed720, Target1467130, Target14671f0: GUESS(low) STANDIN; the classes the handles lead to are not known
// unk00, unk08, unk10: GUESS(low); purposes unknown
#pragma once
#include <cstdint>

// The lock of a control block. No data members: partial view of Section12ed720.
struct Section12ed720
{
    void Enter();  // callee at 0x12ED490
    void Leave();  // callee at 0x12ED4A0
};

// Partial view of ControlBlock12ed720: its lock.
struct ControlBlock12ed720
{
    std::uint64_t  unk00;    // 00
    std::uint64_t  unk08;    // 08
    Section12ed720 section;  // 10
};

// Holds the lock of a control block for a scope, if there is a block.
struct ScopedLock12ed720
{
    explicit ScopedLock12ed720(ControlBlock12ed720* a_block) : block(a_block)
    {
        if (block) {
            block->section.Enter();
        }
    }

    // Leaves the lock again.
    ~ScopedLock12ed720()
    {
        if (block) {
            block->section.Leave();
        }
    }

    ControlBlock12ed720* block;  // 00
};

// An object whose lock is held; empty when the object is gone. The part that gives the lock back is not in this unit.
template <class T>
struct LockedPointer12ed720
{
    LockedPointer12ed720() : object(nullptr), block(nullptr) {}
    // Takes the lock of the object.
    LockedPointer12ed720(T* a_object, ControlBlock12ed720* a_block) : object(a_object), block(a_block)
    {
        if (block) {
            block->section.Enter();
        }
    }
    LockedPointer12ed720(const LockedPointer12ed720& a_other);

    T*                   object;  // 00
    ControlBlock12ed720* block;   // 08
};

// A handle to an object that another thread can remove.
template <class T>
struct SharedHandle12ed720
{
    LockedPointer12ed720<T> Lock() const;

    // Reads the pointer under the lock.
    T* Get() const
    {
        if (!block) {
            return nullptr;
        }
        ScopedLock12ed720 lock(block);
        return object;
    }

    T*                   object;  // 00
    ControlBlock12ed720* block;   // 08
};

// Partial view of Target12ed720: the control block with its lock.
struct Target12ed720
{
    std::uint64_t        unk00;  // 00
    std::uint64_t        unk08;  // 08
    std::uint64_t        unk10;  // 10
    ControlBlock12ed720* block;  // 18
};

// Partial view of Target1467130: the control block with its lock.
struct Target1467130
{
    std::uint64_t        unk00;  // 00
    std::uint64_t        unk08;  // 08
    std::uint64_t        unk10;  // 10
    ControlBlock12ed720* block;  // 18
};

// Partial view of Target14671f0: the control block with its lock.
struct Target14671f0
{
    std::uint64_t        unk00;  // 00
    std::uint64_t        unk08;  // 08
    ControlBlock12ed720* block;  // 10
};
