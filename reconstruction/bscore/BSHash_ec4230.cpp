// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSHash_ec4230::BSHash_ec4230.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xec4230 BSHash_ec4230::BSHash_ec4230
// CI hash: 0xec4230 ??0BSHash_ec4230@@QEAA@PEBDW4HASHPROCESS@0@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_9_o2.cpp:1431
// Adapted bodies: BSHash_ec4230::BSHash_ec4230.
#include "BSHash_ec4230.h"

// Splits apString according to aeProcess and hashes it.
BSHash_ec4230::BSHash_ec4230(const char* apString, HASHPROCESS aeProcess)
{
    const char* pExtension = nullptr;
    char drive[16];
    char dir[260];
    char path[260];
    char ext[16];
    if (aeProcess != HASH_NONE) {
        drive[0] = 0;
        dir[0] = 0;
        path[0] = 0;
        ext[0] = 0;
        _splitpath_s(apString, drive, 16, dir, 260, path, 260, ext, 16);
        if (aeProcess == HASH_FILE) {
            pExtension = ext;
        } else {
            strcpy_s(path, 260, drive);
            strcat_s(path, 260, dir);
            if (path[0] == 0) {
                path[0] = '.';
                path[1] = 0;
            }
            const std::size_t len = std::strlen(path);
            if (path[len - 1] == '\\') {
                path[len - 1] = 0;
            }
        }
        apString = path;
    }
    Create(apString, pExtension, *this);
}
