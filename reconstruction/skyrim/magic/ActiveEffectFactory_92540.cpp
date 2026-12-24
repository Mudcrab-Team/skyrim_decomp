// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through ActiveEffectFactory_5d0880.h, which adds sibling symbol-file names and names from a sibling reconstruction; through ValueModifierEffect_5e6dd0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92540 g_detectLifeEffectRegistrar (initializer)
// CI hash: 0x92540 ??__Eg_detectLifeEffectRegistrar@@YAXXZ
// ArchetypeID, ArchetypeID::kDetectLife: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#include "ActiveEffectFactory_92540.h"

#include "generated/crashlogger_pdb/types/ArchetypeID.h"
#include "skyrim/magic/DetectLifeEffect_5c5940.h"
#include "skyrim/magic/DetectLifeEffect_5c5900.h"

// Registers the function that creates the effect and the function that tests its target.
ActiveEffectFactory::AutoAERegistrar g_detectLifeEffectRegistrar(
    static_cast<std::int32_t>(ArchetypeID::kDetectLife),
    reinterpret_cast<void*>(&DetectLifeEffect::Create),
    nullptr,
    reinterpret_cast<void*>(&DetectLifeEffect::CheckTarget));
