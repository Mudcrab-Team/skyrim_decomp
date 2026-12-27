// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed; thirdparty/scaleform/ResourceBinding_d80f00.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420a0000_b_f4.cpp:853
// Adapted bodies: Ownerd80e50::Functiond80e50, from src/f4staging/f4blk_1420a0000_b_f4.cpp (0x1420ab940) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xd80e50 Ownerd80e50::Functiond80e50
// CI hash: 0xd80e50 ?Functiond80e50@Ownerd80e50@@QEBAPEAUResourceBase@@PEAVResourceBinding@@@Z
// index: GUESS(low); names chosen here
// Ownerd80e50::Functiond80e50: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named above
#include "Ownerd80e50_d80e50.h"

// guess: returns the pointer itself for type zero, otherwise the bound entry at the index;
// an index that cannot be read directly goes to the binding's ReportBadIndex.
ResourceBase* Ownerd80e50::Functiond80e50(ResourceBinding* a_binding) const
{
    if (type == 0) {
        return resource;
    }

    const std::uint32_t index = bindIndex;
    const bool          ready = a_binding->valid;
    BoundEntryd80e50    data;
    if (ready && index < a_binding->count) {
        data.Set(a_binding->entries[index]);
    } else {
        a_binding->ReportBadIndex(&data.handle, index);
    }

    ResourceBase* found = data.handle.resource;
    if (found != nullptr) {
        found->Release();
    }
    return found;
}
