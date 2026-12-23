// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, TESObjectMISC: EXE_RTTI
// g_TESObjectMISCFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class TESObjectMISC;

// The factory that creates TESObjectMISC forms.
extern ConcreteObjectFormFactory<TESObjectMISC, 32, 7, 1> g_TESObjectMISCFactory;
