// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionffaa40.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xffaa40 Functionffaa40
// CI hash: 0xffaa40 ?Functionffaa40@@YA_NPEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_4_o2.cpp:603
// Adapted bodies: Functionffaa40, from src/f4staging/f4blk_141cf0000_4_o2.cpp (0x141cf4ac0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_ffaa40.h"

// Makes the directory named by the path, and its parents when they are missing; true when it exists afterwards.
bool Functionffaa40(const char* path)
{
    char buf[260];
    g_imp_strcpy_s17c91f0(buf, sizeof(buf), path);
    std::size_t len = std::strlen(path);
    if (buf[len - 1] == kSlash_ffaa40 || buf[len - 1] == kBackslash_ffaa40) {
        buf[len - 1] = 0;
    }
    if (Functionec0d80(buf) == 0) {
        return true;
    }
    std::size_t z = 0;
    char dir[260];
    char drive[260];
    *(std::uint16_t*)dir = (std::uint16_t)z;
    std::memset(dir + 2, 0, 258);
    *(std::uint16_t*)drive = (std::uint16_t)z;
    std::memset(drive + 2, 0, 258);
    g_imp__splitpath_s17c8d18(buf, drive, sizeof(drive), dir, sizeof(dir), (char*)z, z, (char*)z, z);
    std::size_t dirLen = std::strlen(dir);
    if (dirLen == 0) {
        return true;
    }
    char parent[260];
    g_imp__makepath_s17c8d28(parent, sizeof(parent), drive, dir, (const char*)z, (const char*)z);
    bool r = Functionffaa40(parent);
    if (r) {
        r = Functionec0d80(buf) == 0;
    }
    return r;
}
