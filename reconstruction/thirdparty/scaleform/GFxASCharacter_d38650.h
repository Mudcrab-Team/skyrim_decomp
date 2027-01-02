// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxASCharacter, GFxCharacter: from GFxCharacter_d32620.h, labelled there
// kPrototype: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "GFxCharacter_d32620.h"

// guess: the built-in name of the member of a constructor that holds the prototype of its objects.
constexpr auto kPrototype = static_cast<GASGlobalContext::BuiltinIndex>(0x4D);
