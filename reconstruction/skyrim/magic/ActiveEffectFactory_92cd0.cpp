// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through ActiveEffectFactory_5d0880.h; CommonLibSSE-NG declarations through the included effect headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92cd0 g_soulTrapEffectRegistrar (initializer)
// CI hash: 0x92cd0 ??__Eg_soulTrapEffectRegistrar@@YAXXZ
// ArchetypeID, ArchetypeID::kSoulTrap: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#include "ActiveEffectFactory_92cd0.h"

#include "generated/crashlogger_pdb/types/ArchetypeID.h"
#include "leaves/ScopedEffectFactory.h"
#include "skyrim/magic/SoulTrapEffect_5e2900.h"

// Registers the function that creates the effect and the function that tests its target.
ActiveEffectFactory::AutoAERegistrar g_soulTrapEffectRegistrar(
    static_cast<std::int32_t>(ArchetypeID::kSoulTrap),
    reinterpret_cast<void*>(&ScopedEffectFactory::Op5e2820),
    nullptr,
    reinterpret_cast<void*>(&SoulTrapEffect::ShouldApply));
