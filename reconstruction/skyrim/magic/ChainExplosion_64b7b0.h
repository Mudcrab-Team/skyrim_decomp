// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CommonLibSSE names; CommonLibSSE-NG names).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f4.cpp:558
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ChainExplosion::SaveGame, Explosion::SaveGame, SaveHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Explosion, Projectile, BGSSaveFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleManager5d03f0, SaveVariable, SaveActorHandle, HandleArray, data, capacity, size, projectile, projectilePower, unk008 to unk180: GUESS(low)
// pastTargets, currentTarget, timer, effectiveness, waiting, ChainExplosion: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/saveload/HandleManager18ff80_442be0.h"

class Projectile : public TESObjectREFR
{
};

template <class T>
class HandleManager5d03f0
{
public:
    using value_type = T;

    // noinline: own body at 0x5d03f0; the image calls it out of line, as it does the lookups of the merged BSPointerHandleLookup.h
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

// An engine array of actor handles.
struct HandleArray
{
    ActorHandle* data;       // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    // The merged buffer class does not declare this one, so it stands here.
    void SaveVariable(std::uint32_t a_value);  // compared callee: 0x639cd0

    void SaveActorHandle(ActorHandle a_handle)
    {
        SaveActorReference(a_handle, 0);
    }

    // Writes the form of the reference that a handle names.
    template <class Pointer, class Handle>
    void SaveHandle(Handle a_handle)
    {
        Pointer reference(a_handle);
        SaveForm(reference.get(), 0);
    }
};

class Explosion
{
public:
    virtual ~Explosion();                               // 00
    virtual void SaveGame(BGSSaveFormBuffer* a_buffer);  // compared callee: 0x7e5180; its place among the virtual functions is not known here

    std::uint8_t unk008[0x140];  // 008
};
static_assert(sizeof(Explosion) == 0x148, "Explosion size");

class ChainExplosion : public Explosion
{
public:
    void SaveGame(BGSSaveFormBuffer* a_buffer) override;  // compared: 0x64b7b0

    std::uint8_t unk148[0x18];               // 148
    HandleArray pastTargets;                 // 160
    ActorHandle currentTarget;               // 178
    BSPointerHandle<Projectile> projectile;  // 17C
    std::uint8_t unk180[0x14];               // 180
    float timer;                             // 194
    float effectiveness;                     // 198
    float projectilePower;                   // 19C
    bool waiting;                            // 1A0
};
static_assert(offsetof(ChainExplosion, pastTargets) == 0x160, "ChainExplosion::pastTargets offset");
static_assert(offsetof(ChainExplosion, currentTarget) == 0x178, "ChainExplosion::currentTarget offset");
static_assert(offsetof(ChainExplosion, timer) == 0x194, "ChainExplosion::timer offset");
static_assert(offsetof(ChainExplosion, waiting) == 0x1A0, "ChainExplosion::waiting offset");
