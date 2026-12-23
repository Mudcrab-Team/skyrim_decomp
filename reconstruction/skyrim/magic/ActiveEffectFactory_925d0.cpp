// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through ActiveEffectFactory_5d0880.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x925d0 g_dispelEffectRegistrar (initializer)
// CI hash: 0x925d0 ??__Eg_dispelEffectRegistrar@@YAXXZ
// ArchetypeID, ArchetypeID::kDispel: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#include "ActiveEffectFactory_925d0.h"

#include "generated/crashlogger_pdb/types/ArchetypeID.h"
#include "leaves/ScopedEffectFactory.h"
#include "skyrim/magic/DispelEffect_5c66b0.h"

// Registers the function that creates the effect and the function that tests its target.
ActiveEffectFactory::AutoAERegistrar g_dispelEffectRegistrar(
    static_cast<std::int32_t>(ArchetypeID::kDispel),
    reinterpret_cast<void*>(&ScopedEffectFactory::Op5c6520),
    nullptr,
    reinterpret_cast<void*>(&DispelEffect::ShouldApply));
