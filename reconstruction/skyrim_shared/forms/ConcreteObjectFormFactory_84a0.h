// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, EnchantmentItem: EXE_RTTI
// g_EnchantmentItemFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class EnchantmentItem;

// The factory that creates EnchantmentItem forms.
extern ConcreteObjectFormFactory<EnchantmentItem, 21, 16, 2> g_EnchantmentItemFactory;
