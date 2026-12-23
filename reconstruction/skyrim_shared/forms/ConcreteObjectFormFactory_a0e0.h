// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, ScrollItem: EXE_RTTI
// g_ScrollItemFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class ScrollItem;

// The factory that creates ScrollItem forms.
extern ConcreteObjectFormFactory<ScrollItem, 23, 100, 2> g_ScrollItemFactory;
