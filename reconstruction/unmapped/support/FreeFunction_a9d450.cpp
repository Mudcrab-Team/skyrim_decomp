// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; the sibling decompilation copy of the same library; CrashLogger PDB names).
// Code origin: adapted from trees.c of zlib 1.2.7 (as also copied in the sibling decompilation); adapted bodies: send_all_trees.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa9d450 send_all_trees
// CI hash: 0xa9d450 ?send_all_trees@@YAXPEAUinternal_state@@HHH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_a_o2.cpp:4026
// Adapted bodies: send_all_trees, from madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805 trees.c (Zlib); changed: debug output left out.
// send_all_trees: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The origin check reports send_all_trees as similar to src/f4staging/f4blk_141b60000_9_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_9_o2.cpp (CC0-1.0)
#include "FreeFunction_a9d450.h"

// send_all_trees of the compression library.
void send_all_trees(deflate_state *s, int lcodes, int dcodes, int blcodes)
{
    int rank;
    send_bits(s, lcodes-257, 5);
    send_bits(s, dcodes-1,   5);
    send_bits(s, blcodes-4,  4);
    for (rank = 0; rank < blcodes; rank++) {
        send_bits(s, s->bl_tree[bl_order[rank]].Len, 3);
    }

    send_tree(s, (ct_data *)s->dyn_ltree, lcodes-1);

    send_tree(s, (ct_data *)s->dyn_dtree, dcodes-1);
}
