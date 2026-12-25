// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: JoinPaths_eb3d00.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xeb3d00 JoinPaths_eb3d00
// CI hash: 0xeb3d00 ?JoinPaths_eb3d00@@YAXPEAD00@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b40000_f_o2.cpp:278
// Adapted bodies: JoinPaths_eb3d00.
#include "FreeFunction_eb3d00.h"

#include <cstddef>
#include <cstdlib>
#include <cstring>

// Puts the second path behind the directory of the first. A leading step up removes one directory.
void JoinPaths_eb3d00(char* a_base, char* a_addition, char* a_output)
{
    char directory[260];
    *a_output = 0;
    _splitpath_s(a_base, nullptr, 0, directory, 260, nullptr, 0, nullptr, 0);
    const std::size_t length = strlen(directory);
    if (directory[length - 1] == '\\') {
        directory[length - 1] = 0;
    }
    if (strncmp(a_addition, kParent_eb3d00, 3) == 0) {
        do {
            char* position = directory;
            for (std::size_t i = strlen(directory) - 1; i != 0; i--) {
                if (directory[i] == '\\') {
                    position = directory + i;
                    break;
                }
            }
            if (position) {
                *position = 0;
                a_addition += 3;
            } else {
                directory[0] = 0;
            }
        } while (strncmp(a_addition, kParent_eb3d00, 3) == 0);
        strcat_s(a_output, 260, directory);
        strcat_s(a_output, 260, kSeparator_eb3d00);
        strcat_s(a_output, 260, a_addition);
    } else {
        strcpy_s(a_output, 260, a_addition);
    }
}
