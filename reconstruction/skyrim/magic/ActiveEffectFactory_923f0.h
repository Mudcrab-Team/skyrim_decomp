// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through ActiveEffectFactory_5d0880.h; CommonLibSSE-NG declarations through the included effect headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_commandSummonedEffectRegistrar: GUESS(low); an object of the labelled registrar class, named after the effect class
#pragma once

#include "ActiveEffectFactory_5d0880.h"

// Registers the effect class for its archetype when the program starts.
extern ActiveEffectFactory::AutoAERegistrar g_commandSummonedEffectRegistrar;
