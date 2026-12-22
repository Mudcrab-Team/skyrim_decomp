// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14cd7e0 Function14cd7e0
// CI hash: 0x14cd7e0 ?Function14cd7e0@@YAXPEAUNode14cd7e0@@II@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "FreeFunction_14cd7e0.h"

#include <cstring>

void Function14cd7e0(Node14cd7e0* a_node, std::uint32_t a_begin, std::uint32_t a_end)
{
    const std::uint32_t count = a_end - a_begin;
    if (count != 0) {
        const std::size_t bytes = count * sizeof(std::uint64_t);
        memmove_s(&a_node->keys[a_begin] + 1, bytes, &a_node->keys[a_begin], bytes);
        memmove_s(&a_node->values[a_begin] + 1, bytes, &a_node->values[a_begin], bytes);
    }
}
