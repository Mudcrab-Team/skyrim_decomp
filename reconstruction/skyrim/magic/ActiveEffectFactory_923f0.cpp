// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through ActiveEffectFactory_5d0880.h; CommonLibSSE-NG declarations through the included effect headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x923f0 g_commandSummonedEffectRegistrar (initializer)
// CI hash: 0x923f0 ??__Eg_commandSummonedEffectRegistrar@@YAXXZ
// ArchetypeID, ArchetypeID::kCommandSummoned: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#include "ActiveEffectFactory_923f0.h"

#include "generated/crashlogger_pdb/types/ArchetypeID.h"
#include "leaves/ScopedEffectFactory.h"
#include "skyrim/magic/CommandSummonedEffect_5c5030.h"

// Registers the function that creates the effect and the function that tests its target.
ActiveEffectFactory::AutoAERegistrar g_commandSummonedEffectRegistrar(
    static_cast<std::int32_t>(ArchetypeID::kCommandSummoned),
    reinterpret_cast<void*>(&ScopedEffectFactory::Op5c4ed0),
    nullptr,
    reinterpret_cast<void*>(&CommandSummonedEffect::ShouldApply));
