// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPhantom, ahkpWorld: EXE_RTTI STANDIN; only what these functions need is declared
// hkpPhantom::world, ahkpWorld::RemovePhantom: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MarkForWrite, UnmarkForWrite, CharacterState, unk00, phantom, CharacterControl, RemoveFromWorld: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpPhantom (hkpWorldObject); ahkpWorld (hkpWorld)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpPhantom : public hkReferencedObject
{
public:
    void* world;  // 10
};
class ahkpWorld
{
public:
    void   MarkForWrite();                       // callee at 0xb58b50
    hkBool RemovePhantom(hkpPhantom* a_phantom);  // callee at 0xb55a60
    void   UnmarkForWrite();                     // callee at 0xb58b80
};
struct CharacterState
{
    std::uint8_t unk00[0x70];  // 00
    hkpPhantom*  phantom;      // 70
};
class CharacterControl
{
public:
    void RemoveFromWorld(ahkpWorld* a_world, CharacterState& a_state) const;
};
