// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33ecc0 EPMagic_SpellHasSkill
// Adapted bodies: none
#include "FreeFunction_33ecc0.h"

// Writes 1.0 to result when the spell's skill entry matches the requested skill.
bool EPMagic_SpellHasSkill(Effect33ecc0* effect, void* skill, void*, double* result)
{
    *result = 0.0;
    if (effect != nullptr && skill != nullptr) {
        Entry33ecc0* entry = Function151a00(effect->spell, 5, 0);
        const bool match = entry != nullptr && entry->info->skill == static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(skill));
        *result = match ? g_doubleOne : 0.0;
    }
    return true;
}
