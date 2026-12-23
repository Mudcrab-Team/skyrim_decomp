// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, TESImageSpaceModifier: EXE_RTTI
// g_TESImageSpaceModifierFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class TESImageSpaceModifier;

// The factory that creates TESImageSpaceModifier forms.
extern ConcreteObjectFormFactory<TESImageSpaceModifier, 90, 60, 6> g_TESImageSpaceModifierFactory;
