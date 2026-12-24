// Source exposure: mixed (the pinned image listing; community declarations in the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14952c0 SwapNamedEntries14952c0<FlaggedName14952c0>
// CI hash: 0x14952c0 ??$SwapNamedEntries14952c0@UFlaggedName14952c0@@@@YAXAEAUFlaggedName14952c0@@0@Z
// 0x14953e0 SwapNamedEntries14952c0<NamedValue14953e0>
// CI hash: 0x14953e0 ??$SwapNamedEntries14952c0@UNamedValue14953e0@@@@YAXAEAUNamedValue14953e0@@0@Z
// Adapted bodies: none.
#include "FreeFunction_14952c0.h"

// Exchanges two names with flags.
template void SwapNamedEntries14952c0<FlaggedName14952c0>(FlaggedName14952c0&, FlaggedName14952c0&);

// Exchanges two names with a 64-bit value.
template void SwapNamedEntries14952c0<NamedValue14953e0>(NamedValue14953e0&, NamedValue14953e0&);
