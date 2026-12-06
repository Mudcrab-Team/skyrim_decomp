// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x15e7870 (reconstruction/unmapped/support/Obj15e7870.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x1607160 Obj1607160::Update
// CI hash: 0x1607160 ?Update@Obj1607160@@QEAAXM@Z
// Adapted bodies: none.
#include "Obj1607160.h"

// Updates every item; the item count is read again after each update.
void Obj1607160::Update(float a_delta)
{
    for (std::size_t i = 0; i < static_cast<std::size_t>(end - begin); ++i) {
        begin[i]->Update(a_delta);
    }
}
