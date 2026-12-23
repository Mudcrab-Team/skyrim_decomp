// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through ActiveEffectFactory_5d0880.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92340 g_cloakEffectRegistrar (initializer)
// CI hash: 0x92340 ??__Eg_cloakEffectRegistrar@@YAXXZ
// ArchetypeID, ArchetypeID::kCloak: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#include "ActiveEffectFactory_92340.h"

#include "generated/crashlogger_pdb/types/ArchetypeID.h"
#include "unmapped/support/CloakEffect_5c4070.h"

// Registers the function that creates the effect; this archetype has no target test.
ActiveEffectFactory::AutoAERegistrar g_cloakEffectRegistrar(
    static_cast<std::int32_t>(ArchetypeID::kCloak),
    reinterpret_cast<void*>(&CloakEffect::Allocate),
    nullptr,
    nullptr);
