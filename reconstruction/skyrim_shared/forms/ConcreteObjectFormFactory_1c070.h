// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, BGSAcousticSpace: EXE_RTTI
// g_BGSAcousticSpaceFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class BGSAcousticSpace;

// The factory that creates BGSAcousticSpace forms.
extern ConcreteObjectFormFactory<BGSAcousticSpace, 16, 64, 8> g_BGSAcousticSpaceFactory;
