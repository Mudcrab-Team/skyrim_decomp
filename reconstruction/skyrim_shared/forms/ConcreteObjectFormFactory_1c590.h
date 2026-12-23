// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, BGSMaterialObject: EXE_RTTI
// g_BGSMaterialObjectFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class BGSMaterialObject;

// The factory that creates BGSMaterialObject forms.
extern ConcreteObjectFormFactory<BGSMaterialObject, 126, 85, 4> g_BGSMaterialObjectFactory;
