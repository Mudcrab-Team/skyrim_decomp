// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x15e7870 (unmapped/support/Obj15e7870): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x15f2410 Obj15f2410::Update
// CI hash: 0x15f2410 ?Update@Obj15f2410@@QEAAXM@Z
#include "Obj15f2410.h"

// Updates every item; the item count is read again after each update.
void Obj15f2410::Update(float a_delta)
{
    for (std::size_t i = 0; i < static_cast<std::size_t>(end - begin); ++i) {
        begin[i]->Update(a_delta);
    }
}
