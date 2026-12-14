// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Guarded116dcd0, Guarded116dcd0::Function116dcd0, Guarded116dcd0::TryLock, Guarded116dcd0::Unlock, Guarded116dcd0::Slot01, Guarded116dcd0::Slot02, Guarded116dcd0::Slot03, Guarded116dcd0::Slot04, Guarded116dcd0::Slot05, Guarded116dcd0::Slot06, Guarded116dcd0::lock, a_arg, locked, result: GUESS(low) STANDIN; the class is not identified, only a lock word at 0x08 and the virtual slot this function calls
#pragma once

#include <intrin.h>

// An object whose virtual calls are serialized by a lock word.
class Guarded116dcd0
{
public:
    virtual ~Guarded116dcd0();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual bool Slot05(void* a_arg);  // 05
    virtual bool Slot06(void* a_arg);  // 06

    // Calls slot 05 with a_arg while holding the lock; false, without the call, if another thread has it.
    bool Function116dcd0(void* a_arg);

    // atomic compare-exchange: takes the lock only when no other thread holds it
    bool TryLock() { return _InterlockedCompareExchange(&lock, 1, 0) == 0; }
    // atomic compare-exchange: frees the lock word only if it is still set
    void Unlock() { _InterlockedCompareExchange(&lock, 0, 1); }

    // volatile: shared between threads and changed only through the interlocked operations above
    volatile long lock;  // 08
};
