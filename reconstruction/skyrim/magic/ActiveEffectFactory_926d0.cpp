// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through ActiveEffectFactory_5d0880.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x926d0 g_concussionEffectRegistrar (initializer)
// CI hash: 0x926d0 ??__Eg_concussionEffectRegistrar@@YAXXZ
// ArchetypeID, ArchetypeID::kConcussion: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#include "ActiveEffectFactory_926d0.h"

#include "generated/crashlogger_pdb/types/ArchetypeID.h"
#include "leaves/ScopedEffectFactory.h"

// Registers the function that creates the effect; this archetype has no target test.
ActiveEffectFactory::AutoAERegistrar g_concussionEffectRegistrar(
    static_cast<std::int32_t>(ArchetypeID::kConcussion),
    reinterpret_cast<void*>(&ScopedEffectFactory::Op5c7db0),
    nullptr,
    nullptr);
