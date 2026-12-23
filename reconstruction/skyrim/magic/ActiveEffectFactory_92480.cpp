// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through ActiveEffectFactory_5d0880.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92480 g_cureParalysisRegistrar (initializer)
// CI hash: 0x92480 ??__Eg_cureParalysisRegistrar@@YAXXZ
// ArchetypeID, ArchetypeID::kCureParalysis: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#include "ActiveEffectFactory_92480.h"

#include "generated/crashlogger_pdb/types/ArchetypeID.h"
#include "skyrim/magic/ActiveEffect_5bad70.h"
#include "unmapped/support/CureParalysis_5c52b0.h"

// Registers the function that creates the effect and the function that tests its target.
ActiveEffectFactory::AutoAERegistrar g_cureParalysisRegistrar(
    static_cast<std::int32_t>(ArchetypeID::kCureParalysis),
    reinterpret_cast<void*>(&CureParalysis::Create),
    nullptr,
    reinterpret_cast<void*>(&ActiveEffect::ShouldApply));
