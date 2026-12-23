// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through ActiveEffectFactory_5d0880.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x929f0 g_nightEyeEffectRegistrar (initializer)
// CI hash: 0x929f0 ??__Eg_nightEyeEffectRegistrar@@YAXXZ
// ArchetypeID, ArchetypeID::kNightEye: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#include "ActiveEffectFactory_929f0.h"

#include "generated/crashlogger_pdb/types/ArchetypeID.h"
#include "leaves/ScopedEffectFactory.h"
#include "skyrim/magic/ActiveEffect_5bad70.h"

// Registers the function that creates the effect and the function that tests its target.
ActiveEffectFactory::AutoAERegistrar g_nightEyeEffectRegistrar(
    static_cast<std::int32_t>(ArchetypeID::kNightEye),
    reinterpret_cast<void*>(&ScopedEffectFactory::Op5d8b60),
    nullptr,
    reinterpret_cast<void*>(&ActiveEffect::ShouldApply));
