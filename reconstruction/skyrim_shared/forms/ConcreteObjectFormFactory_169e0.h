// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, TESAmmo: EXE_RTTI
// g_TESAmmoFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class TESAmmo;

// The factory that creates TESAmmo forms.
extern ConcreteObjectFormFactory<TESAmmo, 42, 20, 1> g_TESAmmoFactory;
