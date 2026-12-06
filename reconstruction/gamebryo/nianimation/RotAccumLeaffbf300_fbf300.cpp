// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: twin of the matched 0xf8c310 (reconstruction/gamebryo/nianimation/RotAccumLeaff8c310_f8c310.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// 0xfbf300 RotAccumLeaffbf300::~RotAccumLeaffbf300
// CI hash: 0xfbf300 ??1RotAccumLeaffbf300@@UEAA@XZ
#include "RotAccumLeaffbf300_fbf300.h"
#include <intrin.h>

RotReferencePtr::~RotReferencePtr()
{
    auto* referent = value;
    if (referent) {
        // The reference count is decremented atomically.
    // The reference-object counter is updated atomically.
        if (_InterlockedDecrement(&referent->count) == 0) {
            referent->table->destroy(referent);
        }
    }
}

RotAccumLeaffbf300::~RotAccumLeaffbf300() = default;
