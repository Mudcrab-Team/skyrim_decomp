// Source exposure: mixed (the pinned image listing; community headers through the included header).
// Code origin: original declaration from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SpinLock6437f0, SpinLock6437f0::Lock, a_pauses: GUESS(low) STANDIN
// BSSpinLock: declared in bscore/BSSpinLock.h
// Shared by the units of functions that rely on Lock not throwing.
#pragma once

#include <cstdint>

#include "../../bscore/BSSpinLock.h"

// The engine's spin lock, with the lock call declared as the callers here see it.
class SpinLock6437f0 : public BSSpinLock
{
public:
    // noexcept: it only spins and sleeps, so nothing in it can throw.
    void Lock(std::uint32_t a_pauses = 0) noexcept;  // callee at 0x1b4d80
};
static_assert(sizeof(SpinLock6437f0) == 0x8, "SpinLock6437f0 size");
