// Source exposure: mixed (community declarations; the pinned image listing; through BSSpinLock.h and BSSpinLockGuard_199fa0.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function74ae00, ::unk000, ::lock, ::unk3F0, ::unk5A8, PlayerPart5A8, PlayerPart5A8::Function76ac30, a_arg1, a_arg2, guard: GUESS(low); the owner is a guess, the argument types are not known
// PlayerPart5A8: GUESS(low) STANDIN; a part of the player whose class is not known
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"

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
