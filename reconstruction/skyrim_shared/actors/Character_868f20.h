// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectREFR::IsPersistent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character, Character::Function868f20, TESObjectREFR::Function2f0b70, Function2a0e90, ResolvedTarget, ScratchBuffer, storage: GUESS(low); placeholder names, the buffer only reserves the callee's output space
#pragma once

#include <cstdint>

struct ScratchBuffer
{
    std::uint8_t storage[0x20];
};

class ResolvedTarget;

class TESObjectREFR
{
public:
    bool            IsPersistent() const;
    ResolvedTarget* Function2f0b70(ScratchBuffer* a_buffer);  // compared: 0x2f0b70
};

std::uint8_t Function2a0e90(ResolvedTarget* a_target);  // compared: 0x2a0e90

class Character : public TESObjectREFR
{
public:
    bool Function868f20(TESObjectREFR* a_other);  // compared: 0x868f20
};
