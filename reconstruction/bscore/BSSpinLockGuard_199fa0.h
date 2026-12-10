// Source exposure: mixed (community headers; Fallout 4 PDB names; compared functions from the pinned image).
// Code origin: adapted in part; the guard declaration follows the community header, helper names are from the Fallout 4 PDB (docs/authorizations.md, 2026-11-22).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLockGuard, BSSpinLockGuard::BSSpinLockGuard: GUESS(low) STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no source ties the name to 0x199fa0
// BSSpinLockGuard::_lock, a_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSafeSleep::kFastSpinThreshold: GUESS(low); the community header declares a constant of this name and value in BSSpinLock
// BSSafeSleep, BSSafeSleep::BSSafeSleep, BSSafeSleep::Sleep, BSSafeSleep::uiCounter: SYMBOLS(fo4-pdb)
#pragma once

#include <cstdint>

// BSSpinLock and the GetCurrentThreadId and Sleep imports, reused so the class is not declared again.
#include "gamebryo/nimain/NiCamera_935fb0.h"

// Yields the processor between polls, and sleeps longer after many polls.
class BSSafeSleep
{
public:
    enum
    {
        kFastSpinThreshold = 10000
    };

    BSSafeSleep() :
        uiCounter(0)
    {
    }

    void Sleep()
    {
        if (uiCounter < kFastSpinThreshold) {
            ++uiCounter;
            ::Sleep(0);
        } else {
            ::Sleep(1);
        }
    }

private:
    std::uint32_t uiCounter;  // 00
};
static_assert(sizeof(BSSafeSleep) == 0x4, "BSSafeSleep size");

// Takes a lock when it is constructed.
// RULE-EXCEPTION: R1, the compared function is this constructor out of line; the other declarations of this
// class (ActorProcess_726ee0.h, PlayerCharacter_75b510.h) define it inside the class, so they cannot be reused.
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock);

private:
    BSSpinLock& _lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x8, "BSSpinLockGuard size");
