// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// 0x84a0 g_EnchantmentItemFactory
// CI hash: 0x84a0 ??__Eg_EnchantmentItemFactory@@YAXXZ
// Adapted bodies: none.
#include "ConcreteObjectFormFactory_84a0.h"

// The factory that creates EnchantmentItem forms. Its constructor registers it under form type 21, with its object type (16) and category (2).
ConcreteObjectFormFactory<EnchantmentItem, 21, 16, 2> g_EnchantmentItemFactory;
