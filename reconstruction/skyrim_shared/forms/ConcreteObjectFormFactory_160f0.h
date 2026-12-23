// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, BGSApparatus: EXE_RTTI
// g_BGSApparatusFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class BGSApparatus;

// The factory that creates BGSApparatus forms.
extern ConcreteObjectFormFactory<BGSApparatus, 33, 90, 9> g_BGSApparatusFactory;
