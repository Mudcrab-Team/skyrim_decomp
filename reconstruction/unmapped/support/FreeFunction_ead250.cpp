// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BuildNormalizedPath_ead250.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xead250 BuildNormalizedPath_ead250
// CI hash: 0xead250 ?BuildNormalizedPath_ead250@@YA_KPEAD_KPEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_e_o2.cpp:11
// Adapted bodies: BuildNormalizedPath_ead250.
#include "FreeFunction_ead250.h"

// Joins a directory and a file name into a normalized path buffer.
std::size_t BuildNormalizedPath_ead250(char* dst, std::size_t dstSize, const char* path)
{
    const std::size_t pathLen = std::strlen(path);
    const bool addSep = path[pathLen - 1] != '\\';
    const std::size_t nameLen = std::strlen(dst);
    const std::size_t total = pathLen + nameLen + (addSep ? 1 : 0) + 1;
    char buf[0x20A];
    std::size_t bufLen;
    if (total > 0x20A) {
        buf[0] = 0;
        bufLen = 0;
    } else {
        strcpy_s(buf, 0x20A, path);
        if (addSep)
            strcat_s(buf, 0x20A, g_pathSep_ead250);
        strcat_s(buf, 0x20A, dst);
        NormalizePath_ead250(buf);
        bufLen = std::strlen(buf);
    }
    if (bufLen < dstSize) {
        strcpy_s(dst, dstSize, buf);
        return bufLen;
    }
    dst[0] = 0;
    return 0;
}
