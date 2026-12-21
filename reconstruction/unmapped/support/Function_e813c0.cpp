// Source exposure: mixed (community headers; compared functions from the pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xe81210 (unmapped/support/Function_e81210): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Adapted bodies: none
// 0xe813c0 Function_e813c0::Functione813c0
// CI hash: 0xe813c0 ?Functione813c0@Function_e813c0@@QEAAX_K@Z
#include "Function_e813c0.h"

// guess: same compiled code as exemplar 0xe81210 apart from relocated fields; its role here is not established.
void Function_e813c0::Functione813c0(std::uint64_t a_index)
{
    std::uint32_t tag;
    std::uint64_t curCap = cap;
    if (a_index >= curCap) {
        if (data != nullptr) {
            data = static_cast<void**>(g_alloc_e813c0->Reallocate(data, curCap * 8 + 0x200));
        } else {
            tag = 0x105;
            data = static_cast<void**>(g_alloc_e813c0->Allocate(0x200, &tag));
        }
        cap += 0x40;
    }
    tag = 0x105;
    data[a_index] = g_alloc_e813c0->Allocate(0x100, &tag);
    ++size;
}
