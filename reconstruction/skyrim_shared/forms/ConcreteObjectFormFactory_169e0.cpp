// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// 0x169e0 g_TESAmmoFactory
// CI hash: 0x169e0 ??__Eg_TESAmmoFactory@@YAXXZ
// Adapted bodies: none.
#include "ConcreteObjectFormFactory_169e0.h"

// The factory that creates TESAmmo forms. Its constructor registers it under form type 42, with its object type (20) and category (1).
ConcreteObjectFormFactory<TESAmmo, 42, 20, 1> g_TESAmmoFactory;
