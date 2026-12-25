// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// ActiveEffect, StaggerEffect, CommandSummonedEffect, DisarmEffect: EXE_RTTI
// Actor, Effect, MagicItem: GUESS(low) STANDIN; the parameter types of the effect constructors
// CreateCommandSummonedEffect, CreateDisarmEffect, a_caster, a_spell, a_effect, unk08: GUESS(low)
// MemoryManager, Allocate: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; allocator class and method names from the CrashLogger PDB; EnsureInitialized and the layouts are guesses
#pragma once
#include <cstddef>
#include <cstdint>
#include "ScopedCtx_147420.h"

namespace ScopedEffectFactoryMem {
class MemoryManager {
public:
    static MemoryManager instance;
    static std::uint32_t initState;
    void EnsureInitialized(std::uint32_t* state);
    void* Allocate(std::size_t bytes, int alignment, bool alignmentRequired);
};
struct HeapBase {
    static void* operator new(std::size_t bytes) {
        if (MemoryManager::initState != 2u) {
            MemoryManager::instance.EnsureInitialized(&MemoryManager::initState);
        }
        return MemoryManager::instance.Allocate(bytes, 0, false);
    }
};
}

struct Base_5e6dd0_98 : ScopedEffectFactoryMem::HeapBase {
    std::uint8_t unk08[0x90];
    Base_5e6dd0_98(void* a, void* b, void* c);
    virtual ~Base_5e6dd0_98() = default;
};

struct Base_5baa30_90 : ScopedEffectFactoryMem::HeapBase {
    std::uint8_t unk08[0x88];
    Base_5baa30_90(void* a, void* b, void* c);
    virtual ~Base_5baa30_90() = default;
};

struct Derived_5b9d90 : Base_5e6dd0_98 {
    Derived_5b9d90(void* a, void* b, void* c) : Base_5e6dd0_98(a, b, c) {}
};

struct Derived_5c5620 : Base_5e6dd0_98 {
    Derived_5c5620(void* a, void* b, void* c) : Base_5e6dd0_98(a, b, c) {}
};

struct Derived_5c5940 : Base_5baa30_90 {
    Derived_5c5940(void* a, void* b, void* c) : Base_5baa30_90(a, b, c) {}
};

struct Derived_5c6520 : Base_5baa30_90 {
    Derived_5c6520(void* a, void* b, void* c) : Base_5baa30_90(a, b, c) {}
};

struct Derived_5c6d10 : Base_5baa30_90 {
    Derived_5c6d10(void* a, void* b, void* c) : Base_5baa30_90(a, b, c) {}
};

struct Derived_5c7ca0 : Base_5baa30_90 {
    Derived_5c7ca0(void* a, void* b, void* c) : Base_5baa30_90(a, b, c) {}
};

struct Derived_5c7db0 : Base_5baa30_90 {
    Derived_5c7db0(void* a, void* b, void* c) : Base_5baa30_90(a, b, c) {}
};

struct Derived_5c8e70 : Base_5e6dd0_98 {
    Derived_5c8e70(void* a, void* b, void* c) : Base_5e6dd0_98(a, b, c) {}
};

struct Derived_5c9d30 : Base_5baa30_90 {
    Derived_5c9d30(void* a, void* b, void* c) : Base_5baa30_90(a, b, c) {}
};

struct Derived_5d8b60 : Base_5e6dd0_98 {
    Derived_5d8b60(void* a, void* b, void* c) : Base_5e6dd0_98(a, b, c) {}
};

struct Derived_5d9940 : Base_5baa30_90 {
    Derived_5d9940(void* a, void* b, void* c) : Base_5baa30_90(a, b, c) {}
};

struct Derived_5d9b80 : Base_5e6dd0_98 {
    Derived_5d9b80(void* a, void* b, void* c) : Base_5e6dd0_98(a, b, c) {}
};

struct Derived_5e2820 : Base_5baa30_90 {
    Derived_5e2820(void* a, void* b, void* c) : Base_5baa30_90(a, b, c) {}
};

struct Derived_5e2bf0 : Base_5baa30_90 {
    Derived_5e2bf0(void* a, void* b, void* c) : Base_5baa30_90(a, b, c) {}
};

struct Derived_5e7e10 : Base_5baa30_90 {
    Derived_5e7e10(void* a, void* b, void* c) : Base_5baa30_90(a, b, c) {}
};

struct Derived_5e7ee0 : Base_5baa30_90 {
    Derived_5e7ee0(void* a, void* b, void* c) : Base_5baa30_90(a, b, c) {}
};

class Actor;
class Effect;
class MagicItem;

// An effect that is working on a target. Only what a new effect needs is declared.
class ActiveEffect : public ScopedEffectFactoryMem::HeapBase
{
public:
    ActiveEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect);  // callee at 0x5baa30
    virtual ~ActiveEffect() = default;

    std::uint8_t unk08[0x88];  // 08
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class StaggerEffect : public ActiveEffect
{
public:
    StaggerEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect);  // callee at 0x5e2bc0
};

class CommandSummonedEffect : public ActiveEffect
{
public:
    CommandSummonedEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect) : ActiveEffect(a_caster, a_spell, a_effect) {}
};
static_assert(sizeof(CommandSummonedEffect) == 0x90, "CommandSummonedEffect size");

class DisarmEffect : public StaggerEffect
{
public:
    DisarmEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect) : StaggerEffect(a_caster, a_spell, a_effect) {}
};
static_assert(sizeof(DisarmEffect) == 0x90, "DisarmEffect size");

struct ScopedEffectFactory {
    static Derived_5b9d90* Op5b9d90(void* a, void* b, void* c);
    static CommandSummonedEffect* CreateCommandSummonedEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5c4ed0
    static Derived_5c5620* Op5c5620(void* a, void* b, void* c);
    static Derived_5c5940* Op5c5940(void* a, void* b, void* c);
    static DisarmEffect* CreateDisarmEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5c5b90
    static Derived_5c6520* Op5c6520(void* a, void* b, void* c);
    static Derived_5c6d10* Op5c6d10(void* a, void* b, void* c);
    static Derived_5c7ca0* Op5c7ca0(void* a, void* b, void* c);
    static Derived_5c7db0* Op5c7db0(void* a, void* b, void* c);
    static Derived_5c8e70* Op5c8e70(void* a, void* b, void* c);
    static Derived_5c9d30* Op5c9d30(void* a, void* b, void* c);
    static Derived_5d8b60* Op5d8b60(void* a, void* b, void* c);
    static Derived_5d9940* Op5d9940(void* a, void* b, void* c);
    static Derived_5d9b80* Op5d9b80(void* a, void* b, void* c);
    static Derived_5e2820* Op5e2820(void* a, void* b, void* c);
    static Derived_5e2bf0* Op5e2bf0(void* a, void* b, void* c);
    static Derived_5e7e10* Op5e7e10(void* a, void* b, void* c);
    static Derived_5e7ee0* Op5e7ee0(void* a, void* b, void* c);
};
