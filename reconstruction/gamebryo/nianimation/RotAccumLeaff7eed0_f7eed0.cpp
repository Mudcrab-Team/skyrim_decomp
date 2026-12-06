// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: twin of the matched 0xf8c310 (reconstruction/gamebryo/nianimation/RotAccumLeaff8c310_f8c310.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// 0xf7eed0 RotAccumLeaff7eed0::~RotAccumLeaff7eed0
// CI hash: 0xf7eed0 ??1RotAccumLeaff7eed0@@UEAA@XZ
#include "RotAccumLeaff7eed0_f7eed0.h"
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

RotAccumLeaff7eed0::~RotAccumLeaff7eed0() = default;
