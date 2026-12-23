// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through ActiveEffectFactory_5d0880.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92d00 g_staggerEffectRegistrar (initializer)
// CI hash: 0x92d00 ??__Eg_staggerEffectRegistrar@@YAXXZ
// ArchetypeID, ArchetypeID::kStagger: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#include "ActiveEffectFactory_92d00.h"

#include "generated/crashlogger_pdb/types/ArchetypeID.h"
#include "leaves/ScopedEffectFactory.h"
#include "skyrim/magic/StaggerEffect_5e2cd0.h"

// Registers the function that creates the effect and the function that tests its target.
ActiveEffectFactory::AutoAERegistrar g_staggerEffectRegistrar(
    static_cast<std::int32_t>(ArchetypeID::kStagger),
    reinterpret_cast<void*>(&ScopedEffectFactory::Op5e2bf0),
    nullptr,
    reinterpret_cast<void*>(&StaggerEffect::CheckTarget));
