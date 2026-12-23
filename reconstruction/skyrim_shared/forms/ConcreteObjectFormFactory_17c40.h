// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, TESObjectCONT: EXE_RTTI
// g_TESObjectCONTFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class TESObjectCONT;

// The factory that creates TESObjectCONT forms.
extern ConcreteObjectFormFactory<TESObjectCONT, 28, 3, 3> g_TESObjectCONTFactory;
