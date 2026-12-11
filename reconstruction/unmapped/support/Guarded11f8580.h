// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Guarded11f8580, Guarded11f8580::Function11f8580, Guarded11f8580::TryLock, Guarded11f8580::Unlock, Guarded11f8580::Slot01, Guarded11f8580::Slot02, Guarded11f8580::Slot03, Guarded11f8580::Slot04, Guarded11f8580::Slot05, Guarded11f8580::Slot06, Guarded11f8580::lock, a_arg, locked, result: GUESS(low) STANDIN; the class is not identified, only a lock word at 0x08 and the virtual slot this function calls
#pragma once

#include <intrin.h>

// An object whose virtual calls are serialized by a lock word.
class Guarded11f8580
{
public:
    virtual ~Guarded11f8580();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual bool Slot05(void* a_arg);  // 05
    virtual bool Slot06(void* a_arg);  // 06

    // Calls slot 05 with a_arg while holding the lock; false, without the call, if another thread has it.
    bool Function11f8580(void* a_arg);

    // atomic compare-exchange: takes the lock only when no other thread holds it
    bool TryLock() { return _InterlockedCompareExchange(&lock, 1, 0) == 0; }
    // atomic compare-exchange: frees the lock word only if it is still set
    void Unlock() { _InterlockedCompareExchange(&lock, 0, 1); }

    // volatile: shared between threads and changed only through the interlocked operations above
    volatile long lock;  // 08
};
