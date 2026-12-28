// Source exposure: mixed (the pinned image listing and its callers; the private FO4 sibling, through the merged bscore/BSSimpleList.h; the merged Explosion_7e5d00.h; community declarations, names only; CrashLogger PDB names; the executable's run-time type information; the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this unit. The list push it calls is the AddHead of the included merged bscore/BSSimpleList.h, which that header adapted from fo4-private@1b765c70 (author-permission) and labels there.
// Explosion: EXE_RTTI; the same partial view as in Explosion_7e5d00.h
// Explosion::FindTargets: CRASHLOGGER_PDB(59818@2026.10.24); a caller, named here only
// Function7e8940, ExplosionTarget7e5d00, ExplosionTarget7e5d00::handle, ExplosionTarget7e5d00::flags, ExplosionTarget7e5d00::hits, HitRecord7e5d00, HitRecord7e5d00::key, HitRecord7e5d00::value, kMemoryContext, Explosion::targets, Explosion::unkA0, Explosion::unkD8, a_record, a_key, a_value, a_size: GUESS(low)
// BSSimpleList, MemoryManager: from the included bscore headers, labelled there
// TESObjectREFR, ObjectRefHandle: from skyrim_shared/refs/TESObjectREFR_194880.h and the headers it includes, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// 0x7e8940 Explosion::Function7e8940
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSSimpleList.h"
#include "../skyrim_shared/refs/TESObjectREFR_194880.h"

// One key of a target with the value recorded for it.
struct HitRecord7e5d00
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::int32_t key;    // 00
    float        value;  // 04
};
static_assert(sizeof(HitRecord7e5d00) == 0x8, "HitRecord7e5d00 size");

// A reference the explosion reaches, with what has happened to it so far.
struct ExplosionTarget7e5d00
{
    ObjectRefHandle                handle;  // 00
    std::uint32_t                  flags;   // 04
    BSSimpleList<HitRecord7e5d00*> hits;    // 08
};
static_assert(offsetof(ExplosionTarget7e5d00, hits) == 0x8, "ExplosionTarget7e5d00::hits offset");
static_assert(sizeof(ExplosionTarget7e5d00) == 0x18, "ExplosionTarget7e5d00 size");

// The method reads nothing of the explosion itself. It is placed here because it works on the
// explosion's target entries, and the method at 0x7e86d0, which Explosion::FindTargets calls on the
// explosion, holds the same steps inline.
class Explosion : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kMemoryContext = 0x60;

    // Records a value for a key of the target. compared: 0x7e8940
    void Function7e8940(ExplosionTarget7e5d00* a_record, std::int32_t a_key, float a_value);

    std::uint64_t                        unkA0[0x5];  // A0
    BSSimpleList<ExplosionTarget7e5d00*> targets;     // C8
    std::uint64_t                        unkD8[0xE];  // D8
};
static_assert(offsetof(Explosion, targets) == 0xC8, "Explosion::targets offset");
static_assert(sizeof(Explosion) == 0x148, "Explosion size");
