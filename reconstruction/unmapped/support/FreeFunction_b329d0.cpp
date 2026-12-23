// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkFloatParseUtil_cc1ba0.h; unmapped/support/FreeFunction_202480.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xb329d0 Functionb329d0
// CI hash: 0xb329d0 ?Functionb329d0@@YAXPEAVNode_b329d0@@PEAVhkStringBuf@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ef0000_7_o2.cpp:432
// Adapted bodies: Functionb329d0, from src/f4staging/f4blk_141ef0000_7_o2.cpp (0x141ef7ab0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_b329d0.h"

// Handles the child first, then has the node fill a request, appends a fixed text and the result to the string buffer and frees the request storage when the top flag bit is clear.
void Functionb329d0(Node_b329d0* node, hkStringBuf* target)
{
    Node_b329d0* child = node->Unk_09();
    if (child != 0) {
        Functionb329d0(child, target);
    }
    Request_b329d0 request;
    request.buffer = &request.data;
    request.flags = 0x80000080;
    request.count = 1;
    request.data.values00[0] = 0;
    void* result = node->Unk_04(&request);
    *target += reinterpret_cast<const char*>(&g_value_19bb100);
    *target += static_cast<const char*>(result);
    std::uint32_t flags = request.flags;
    request.count = 0;
    if ((std::int32_t)flags >= 0) {
        g_memory20bce00.vtbl->freeBuffer(&g_memory20bce00, request.buffer, flags & 0x3fffffff);
    }
}
