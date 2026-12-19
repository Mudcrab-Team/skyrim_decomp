// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// EPMagic_SpellHasSkill: CRASHLOGGER_PDB(59818@2026.10.24)
// Effect33ecc0, Spell33ecc0, Entry33ecc0, Info33ecc0: STANDIN GUESS(low)
// Function151a00, g_doubleOne: GUESS(low)
// unk00, unk08, unk10, unk14, unk3C, unk78, spell, info, skill: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Info33ecc0 {
    std::uint8_t  unk00[0x78];
    std::uint32_t skill;
};
static_assert(offsetof(Info33ecc0, skill) == 0x78, "skill sits at 0x78");

struct Entry33ecc0 {
    std::uint8_t unk00[0x10];
    Info33ecc0*  info;
};
static_assert(offsetof(Entry33ecc0, info) == 0x10, "info sits at 0x10");

struct Spell33ecc0 {
    std::uint8_t unk00[0x40];
};

struct Effect33ecc0 {
    std::uint8_t unk00[0x40];
    Spell33ecc0* spell;
};
static_assert(offsetof(Effect33ecc0, spell) == 0x40, "spell sits at 0x40");

// Shared constant 1.0 kept in the image's read-only data.
extern const double g_doubleOne;  // 0x1b5be38

// Unnamed lookup that returns the entry for a given kind.
Entry33ecc0* Function151a00(Spell33ecc0* spell, std::int32_t kind, std::int32_t flags);  // 0x151a00

// Writes 1.0 to result when the spell's skill entry matches the requested skill.
bool EPMagic_SpellHasSkill(Effect33ecc0* effect, void* skill, void* param2, double* result);  // compared: 0x33ecc0
