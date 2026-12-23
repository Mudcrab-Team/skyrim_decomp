// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, BGSArtObject: EXE_RTTI
// g_BGSArtObjectFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class BGSArtObject;

// The factory that creates BGSArtObject forms.
extern ConcreteObjectFormFactory<BGSArtObject, 125, 84, 4> g_BGSArtObjectFactory;
