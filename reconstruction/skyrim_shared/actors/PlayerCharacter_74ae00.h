// Source exposure: mixed (community declarations; the pinned image listing; through BSSpinLock.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLockGuard: GUESS(low) STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the class and origin that the merged unit of 0x199fa0 gives; no source ties the name to that address
// PlayerCharacter::Function74ae00, ::unk000, ::lock, ::unk3F0, ::unk5A8, PlayerPart5A8, PlayerPart5A8::Function76ac30, a_arg1, a_arg2, a_lock, guard: GUESS(low); the owner is a guess, the argument types are not known
// BSSpinLockGuard::_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a reference there
// PlayerPart5A8: GUESS(low) STANDIN; a part of the player whose class is not known
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"

// Holds a spin lock for the length of a scope.
class BSSpinLockGuard
{
public:
    // noexcept: taking a spin lock only spins and yields, so it cannot throw. The spelling of the specification is a guess.
    explicit BSSpinLockGuard(BSSpinLock& a_lock) noexcept;
    ~BSSpinLockGuard()
    {
        if (_lock) {
            _lock->Unlock();
        }
    }

private:
    BSSpinLock* _lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x8, "BSSpinLockGuard size");

class PlayerPart5A8
{
public:
    bool Function76ac30(void* a_arg1, void* a_arg2);
};

class PlayerCharacter
{
public:
    bool Function74ae00(void* a_arg1, void* a_arg2);

    std::uint8_t unk000[0x3E8];  // 000
    BSSpinLock lock;             // 3E8
    std::uint8_t unk3F0[0x1B8];  // 3F0
    PlayerPart5A8 unk5A8;        // 5A8
};
static_assert(offsetof(PlayerCharacter, lock) == 0x3E8, "PlayerCharacter::lock offset");
static_assert(offsetof(PlayerCharacter, unk5A8) == 0x5A8, "PlayerCharacter::unk5A8 offset");
