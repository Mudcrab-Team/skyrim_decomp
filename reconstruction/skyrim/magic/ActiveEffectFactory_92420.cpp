// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through ActiveEffectFactory_5d0880.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92420 g_cureAddictionRegistrar (initializer)
// CI hash: 0x92420 ??__Eg_cureAddictionRegistrar@@YAXXZ
// ArchetypeID, ArchetypeID::kCureAddiction: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#include "ActiveEffectFactory_92420.h"

#include "generated/crashlogger_pdb/types/ArchetypeID.h"
#include "skyrim/magic/ActiveEffect_5bad70.h"
#include "unmapped/support/CureAddiction_5c53a0.h"

// Registers the function that creates the effect and the function that tests its target.
ActiveEffectFactory::AutoAERegistrar g_cureAddictionRegistrar(
    static_cast<std::int32_t>(ArchetypeID::kCureAddiction),
    reinterpret_cast<void*>(&CureAddiction::Create),
    nullptr,
    reinterpret_cast<void*>(&ActiveEffect::ShouldApply));
