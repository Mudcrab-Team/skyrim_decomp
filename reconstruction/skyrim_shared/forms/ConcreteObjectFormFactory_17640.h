// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, TESObjectACTI: EXE_RTTI
// g_TESObjectACTIFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class TESObjectACTI;

// The factory that creates TESObjectACTI forms.
extern ConcreteObjectFormFactory<TESObjectACTI, 24, 0, 3> g_TESObjectACTIFactory;
