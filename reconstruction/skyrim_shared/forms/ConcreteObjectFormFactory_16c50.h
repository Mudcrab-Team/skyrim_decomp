// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, TESFurniture: EXE_RTTI
// g_TESFurnitureFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class TESFurniture;

// The factory that creates TESFurniture forms.
extern ConcreteObjectFormFactory<TESFurniture, 40, 22, 3> g_TESFurnitureFactory;
