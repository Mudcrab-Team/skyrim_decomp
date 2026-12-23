// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, BGSImpactData: EXE_RTTI
// g_BGSImpactDataFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class BGSImpactData;

// The factory that creates BGSImpactData forms.
extern ConcreteObjectFormFactory<BGSImpactData, 100, 44, 6> g_BGSImpactDataFactory;
