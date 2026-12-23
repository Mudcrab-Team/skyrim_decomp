// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through ActiveEffectFactory_5d0880.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92450 g_cureDiseaseRegistrar (initializer)
// CI hash: 0x92450 ??__Eg_cureDiseaseRegistrar@@YAXXZ
// ArchetypeID, ArchetypeID::kCureDisease: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#include "ActiveEffectFactory_92450.h"

#include "generated/crashlogger_pdb/types/ArchetypeID.h"
#include "skyrim/magic/ActiveEffect_5bad70.h"
#include "unmapped/support/Owner5c51c0_5c51c0.h"

// Registers the function that creates the effect and the function that tests its target.
ActiveEffectFactory::AutoAERegistrar g_cureDiseaseRegistrar(
    static_cast<std::int32_t>(ArchetypeID::kCureDisease),
    reinterpret_cast<void*>(&Owner5c51c0::Function5c51c0),
    nullptr,
    reinterpret_cast<void*>(&ActiveEffect::ShouldApply));
