// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through ActiveEffectFactory_5d0880.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_etherealizationEffectRegistrar: GUESS(low); an object of the labelled registrar class, named after the effect class
// EtherealizationEffect, EtherealizationEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24); the effect class, which the included headers do not declare; the PDB gives this initialiser the second name
#pragma once

#include "ActiveEffectFactory_5d0880.h"

// Registers the effect class for its archetype when the program starts.
extern ActiveEffectFactory::AutoAERegistrar g_etherealizationEffectRegistrar;
