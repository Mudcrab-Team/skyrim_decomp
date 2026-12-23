// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, TESSound: EXE_RTTI
// g_TESSoundFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class TESSound;

// The factory that creates TESSound forms.
extern ConcreteObjectFormFactory<TESSound, 15, 23, 8> g_TESSoundFactory;
