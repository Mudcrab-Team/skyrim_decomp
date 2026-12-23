// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// 0xa120 g_SpellItemFactory
// CI hash: 0xa120 ??__Eg_SpellItemFactory@@YAXXZ
// Adapted bodies: none.
#include "ConcreteObjectFormFactory_a120.h"

// The factory that creates SpellItem forms. Its constructor registers it under form type 22, with its object type (15) and category (2).
ConcreteObjectFormFactory<SpellItem, 22, 15, 2> g_SpellItemFactory;
