// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpContactListener, hkpEntity: EXE_RTTI STANDIN; only what these functions need is declared
// hkpEntity::world: CRASHLOGGER_PDB(59818@2026.10.24)
// vtable, AddContactListener, RemoveContactListener, unk00, SetListening, listener, flags, unk19, body: GUESS(low); offsets and sizes are from the listing
// hkpProjectile: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpEntity (hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkpContactListener
{
    void* vtable;  // 00
};
class hkpEntity
{
public:
    void AddContactListener(hkpContactListener* a_listener);     // callee at 0xb4aea0
    void RemoveContactListener(hkpContactListener* a_listener);  // callee at 0xb4af40
    std::uint8_t unk00[0x10];  // 00
    void*        world;        // 10
};
class hkpProjectile
{
public:
    void SetListening(bool a_isListening);
    std::uint8_t       unk00[0x10];  // 00
    hkpContactListener listener;     // 10
    std::uint8_t       flags;        // 18
    std::uint8_t       unk19[0x7];   // 19
    hkpEntity*         body;         // 20
};
