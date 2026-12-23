// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, TESLoadScreen: EXE_RTTI
// g_TESLoadScreenFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class TESLoadScreen;

// The factory that creates TESLoadScreen forms.
extern ConcreteObjectFormFactory<TESLoadScreen, 81, 26, 4> g_TESLoadScreenFactory;
