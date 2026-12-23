// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through ActiveEffectFactory_5d0880.h; CommonLibSSE-NG declarations through the included effect headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92bb0 g_scriptEffectRegistrar (initializer)
// CI hash: 0x92bb0 ??__Eg_scriptEffectRegistrar@@YAXXZ
// ArchetypeID, ArchetypeID::kScript: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#include "ActiveEffectFactory_92bb0.h"

#include "generated/crashlogger_pdb/types/ArchetypeID.h"
#include "skyrim/magic/ScriptEffect.h"

// Registers the function that creates the effect; this archetype has no target test.
ActiveEffectFactory::AutoAERegistrar g_scriptEffectRegistrar(
    static_cast<std::int32_t>(ArchetypeID::kScript),
    reinterpret_cast<void*>(&ScriptEffect::Allocate),
    nullptr,
    nullptr);
