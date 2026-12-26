// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; the sibling decompilation copy of the same library; CrashLogger PDB names).
// Code origin: adapted from trees.c of zlib 1.2.7 (as also copied in the sibling decompilation); adapted bodies: scan_tree.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa9d340 scan_tree
// CI hash: 0xa9d340 ?scan_tree@@YAXPEAUinternal_state@@PEAUct_data_s@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_a_o2.cpp:3925
// Adapted bodies: scan_tree, from madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805 trees.c (Zlib); changed: debug output left out.
// scan_tree: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The origin check reports scan_tree as similar to src/f3staging/f3blk_00ba0000_o2.cpp of momusdigital/f3_decomp@f5bac1b5 (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00ba0000_o2.cpp (CC0-1.0)
// The origin check reports scan_tree as similar to src/f4staging/f4blk_141b60000_9_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_9_o2.cpp (CC0-1.0)
#include "FreeFunction_a9d340.h"

// scan_tree of the compression library.
void scan_tree(deflate_state *s, ct_data *tree, int max_code)
{
    int n;
    int prevlen = -1;
    int curlen;
    int nextlen = tree[0].Len;
    int count = 0;
    int max_count = 7;
    int min_count = 4;

    if (nextlen == 0) max_count = 138, min_count = 3;
    tree[max_code+1].Len = (ush)0xffff;

    for (n = 0; n <= max_code; n++) {
        curlen = nextlen; nextlen = tree[n+1].Len;
        if (++count < max_count && curlen == nextlen) {
            continue;
        } else if (count < min_count) {
            s->bl_tree[curlen].Freq += count;
        } else if (curlen != 0) {
            if (curlen != prevlen) s->bl_tree[curlen].Freq++;
            s->bl_tree[REP_3_6].Freq++;
        } else if (count <= 10) {
            s->bl_tree[REPZ_3_10].Freq++;
        } else {
            s->bl_tree[REPZ_11_138].Freq++;
        }
        count = 0; prevlen = curlen;
        if (nextlen == 0) {
            max_count = 138, min_count = 3;
        } else if (curlen == nextlen) {
            max_count = 6, min_count = 3;
        } else {
            max_count = 7, min_count = 4;
        }
    }
}
