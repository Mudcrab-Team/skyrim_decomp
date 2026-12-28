// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; thirdparty/scaleform/ResourceBinding_d80f00.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420a0000_b_f4.cpp:853
// Adapted bodies: Ownerd80e50::Functiond80e50, from src/f4staging/f4blk_1420a0000_b_f4.cpp (0x1420ab940) of momusdigital/f4_decomp@ac7151ed, CC0-1.0; ReadEntryd80e50, from the merged ResourceBinding::GetResourceData (thirdparty/scaleform/ResourceBinding_d80f00.cpp, CC0-1.0).
// 0xd80e50 Ownerd80e50::Functiond80e50
// CI hash: 0xd80e50 ?Functiond80e50@Ownerd80e50@@QEBAPEAUResourceBase@@PEAVResourceBinding@@@Z
// Labels: in the header of this unit.
#include "Ownerd80e50_d80e50.h"

namespace
{
// Hands the entry at an index to a_out, in the steps of ResourceBinding::GetResourceData (0xd80f00): a_out takes a reference of its own
// and gives up the one it held. An index that cannot be read directly goes to the binding's ReportBadIndex.
inline void ReadEntryd80e50(ResourceBinding* a_binding, ResourceHandle* a_out, std::uint32_t a_index)
{
    if (!a_binding->valid || a_index >= a_binding->count) {
        a_binding->ReportBadIndex(a_out, a_index);
        return;
    }
    const ResourceHandle* entry = &a_binding->entries[a_index];
    if (entry->resource) {
        entry->resource->AddRef();
    }
    if (a_out->resource) {
        a_out->resource->Release();
    }
    a_out->resource = entry->resource;
    a_out->aux = entry->aux;
}
}  // namespace

// guess: returns the pointer itself for type zero, otherwise the bound entry at the index;
// an index that cannot be read directly goes to the binding's ReportBadIndex.
ResourceBase* Ownerd80e50::Functiond80e50(ResourceBinding* a_binding) const
{
    if (type == 0) {
        return resource;
    }

    ResourceHandle data = { nullptr, nullptr };
    ReadEntryd80e50(a_binding, &data, bindIndex);

    ResourceBase* found = data.resource;
    if (found) {
        found->Release();
    }
    return found;
}
