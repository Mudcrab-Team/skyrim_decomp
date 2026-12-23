// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, IngredientItem: EXE_RTTI
// g_IngredientItemFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class IngredientItem;

// The factory that creates IngredientItem forms.
extern ConcreteObjectFormFactory<IngredientItem, 30, 5, 1> g_IngredientItemFactory;
