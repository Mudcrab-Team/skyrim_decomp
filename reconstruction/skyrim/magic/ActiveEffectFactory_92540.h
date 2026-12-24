// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through ActiveEffectFactory_5d0880.h, which adds sibling symbol-file names and names from a sibling reconstruction).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_detectLifeEffectRegistrar: GUESS(low); an object of the labelled registrar class, named after the effect class
#pragma once

#include "ActiveEffectFactory_5d0880.h"

// Registers the effect class for its archetype when the program starts.
extern ActiveEffectFactory::AutoAERegistrar g_detectLifeEffectRegistrar;
