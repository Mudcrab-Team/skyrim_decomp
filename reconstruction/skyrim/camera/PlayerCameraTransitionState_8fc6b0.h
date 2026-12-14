// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCameraTransitionState, PlayerCameraTransitionState::Function8fc6b0: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCameraTransitionState::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// RefCounted, Release, refCount, Function15a743c, g_vtable1806460, vptr, unk08, member28, member30, unk38: GUESS(low); offsets read from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefCounted
{
    virtual void Release(int a_arg);
    std::uint32_t refCount;  // 08
};

extern char g_vtable1806460[];

void Function15a743c(void* a_ptr, std::size_t a_size);

class PlayerCameraTransitionState
{
public:
    PlayerCameraTransitionState* Function8fc6b0(unsigned int a_deleting);  // compared: 0x8fc6b0

    void* vptr;                    // 00
    std::uint8_t unk08[0x20];      // 08
    RefCounted* member28;          // 28
    RefCounted* member30;          // 30
    std::uint8_t unk38[0x8];       // 38
};
static_assert(sizeof(PlayerCameraTransitionState) == 0x40, "PlayerCameraTransitionState size");
static_assert(offsetof(PlayerCameraTransitionState, member28) == 0x28, "member28 offset");
static_assert(offsetof(PlayerCameraTransitionState, member30) == 0x30, "member30 offset");
