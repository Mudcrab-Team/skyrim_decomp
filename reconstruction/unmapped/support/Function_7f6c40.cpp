// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0x17bce0 (reconstruction/unmapped/support/Function_17bce0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x7f6c40 Function_7f6c40::~Function_7f6c40
// CI hash: 0x7f6c40 ??1Function_7f6c40@@QEAA@XZ
#include "Function_7f6c40.h"

// guess: same compiled code as exemplar 0x527970 apart from relocated fields; its role here is not established.
Function_7f6c40::~Function_7f6c40()
{
    if (ptr) {
        Helperaa2770(ptr);
    }
    ptr = nullptr;
}
