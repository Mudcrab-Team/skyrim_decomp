// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xe7c900 SortRange_e7c900
// CI hash: 0xe7c900 ?SortRange_e7c900@@YAXAEAUArrayPaged_e7c900@@_K1P6A_NAEBUKerningPairType_e7c900@@2@Z@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_3_gs.cpp:7
// Adapted bodies: SortRange_e7c900, from src/f4staging/f4blk_142420000_3_gs.cpp (0x142423f10) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_e7c900.h"

// Sorts the elements from start up to end with less, when there are at least two: a range longer than the threshold is split
// around its middle element and the larger part is kept on a local stack; shorter ranges are sorted by insertion.
void SortRange_e7c900(ArrayPaged_e7c900& arr, std::size_t start, std::size_t end,
                      bool (*less)(const KerningPairType_e7c900&, const KerningPairType_e7c900&))
{
    if (end - start < 2) {
        return;
    }
    std::intptr_t stack[80];
    std::intptr_t* top = stack;
    std::intptr_t base = static_cast<std::intptr_t>(start);
    std::intptr_t limit = static_cast<std::intptr_t>(end);
    for (;;) {
        std::intptr_t len = limit - base;
        std::intptr_t i;
        std::intptr_t j;
        std::intptr_t pivot;
        if (len > Threshold_e7c900) {
            pivot = base + len / 2;
            Swap_e7c900(arr[base], arr[pivot]);
            i = base + 1;
            j = limit - 1;
            if (less(arr[j], arr[i])) {
                Swap_e7c900(arr[j], arr[i]);
            }
            if (less(arr[base], arr[i])) {
                Swap_e7c900(arr[base], arr[i]);
            }
            if (less(arr[j], arr[base])) {
                Swap_e7c900(arr[j], arr[base]);
            }
            for (;;) {
                do {
                    i++;
                } while (less(arr[i], arr[base]));
                do {
                    j--;
                } while (less(arr[base], arr[j]));
                if (i > j) {
                    break;
                }
                Swap_e7c900(arr[i], arr[j]);
            }
            Swap_e7c900(arr[base], arr[j]);
            if (j - base > limit - i) {
                top[0] = base;
                top[1] = j;
                base = i;
            } else {
                top[0] = i;
                top[1] = limit;
                limit = j;
            }
            top += 2;
        } else {
            j = base;
            i = j + 1;
            for (; i < limit; j = i, i++) {
                for (; less(arr[j + 1], arr[j]); j--) {
                    Swap_e7c900(arr[j + 1], arr[j]);
                    if (j == base) {
                        break;
                    }
                }
            }
            if (top > stack) {
                top -= 2;
                base = top[0];
                limit = top[1];
            } else {
                break;
            }
        }
    }
}
