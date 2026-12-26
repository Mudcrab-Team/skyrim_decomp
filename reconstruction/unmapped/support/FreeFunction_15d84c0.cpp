// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Function15d84c0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15d84c0 Function15d84c0
// CI hash: 0x15d84c0 ?Function15d84c0@@YAPEADPEBDHHPEAHH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_7_o2.cpp:8
// Adapted bodies: Function15d84c0.
#include "FreeFunction_15d84c0.h"

// Returns the lazily initialized engine MemoryManager singleton.
static inline MemoryManager_15d84c0& GetMemoryManager()
{
    if (g_memMgrState_15d84c0 != 2)
        InitMemMgr_15d84c0(&g_memMgr_15d84c0, &g_memMgrState_15d84c0);
    return g_memMgr_15d84c0;
}

// Allocates an output buffer, inflates the zlib buffer into it, and returns the buffer on success.
char* Function15d84c0(const char* buffer, int len, int initial_size, int* outlen, int parse_header)
{
    stbi__zbuf_15d84c0 a;
    char* p = static_cast<char*>(GetMemoryManager().Allocate(static_cast<std::size_t>(initial_size), 0, false));
    if (p == 0)
        return 0;
    a.zbuffer = const_cast<unsigned char*>(reinterpret_cast<const unsigned char*>(buffer));
    a.zbuffer_end = a.zbuffer + len;
    a.zout_start = p;
    a.zout = p;
    a.zout_end = p + initial_size;
    a.z_expandable = 1;
    if (stbi_parse_zlib_15d84c0(&a, parse_header))
    {
        if (outlen)
            *outlen = static_cast<int>(a.zout - a.zout_start);
        return a.zout_start;
    }
    GetMemoryManager().Deallocate(a.zout_start, false);
    return 0;
}
