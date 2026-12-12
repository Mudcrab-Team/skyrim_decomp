// Source exposure: mixed (binary-analysis of the pinned image; community-headers).
// Code origin: original; pinned-image observations and community declarations only. Stamped as a twin of matched 0x1e64c0 (skyrim_shared/refs/TESObjectREFR): source copied, names replaced by placeholders.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1e64f0 Owner1e64f0::Function1e64f0
// CI hash: 0x1e64f0 ?Function1e64f0@Owner1e64f0@@QEAAX_N@Z
#include "Owner1e64f0.h"

// guess: same source shape as the exemplar 0x1e64c0 with other member offsets or constants; its role here is not established.
void Owner1e64f0::Function1e64f0(bool a_set)
{
    if (a_set) {
        formFlags |= (1u << 0xD);
    } else {
        formFlags &= ~(1u << 0xD);
    }
}
