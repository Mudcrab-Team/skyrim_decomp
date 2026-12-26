// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a980a0.h, labelled there; CrashLogger PDB names; sibling decompilation code).
// Code origin: adapted from trees.c of zlib 1.2.7 (as also copied in the sibling decompilation; pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// gen_bitlen: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// deflate_state, inflate_state, z_streamp, static_tree_desc_s: from unmapped/support/FreeFunction_a980a0.h and the headers it includes, labelled there
// gen_bitlen: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The origin check reports gen_bitlen as similar to src/f3staging/f3blk_00ba0000_o2.cpp of momusdigital/f3_decomp@f5bac1b5 (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00ba0000_o2.cpp (CC0-1.0)
// The origin check reports gen_bitlen as similar to src/f4staging/f4blk_141b60000_9_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_9_o2.cpp (CC0-1.0)
#pragma once

#include "FreeFunction_a980a0.h"

typedef int intf;

struct static_tree_desc_s {
    const ct_data *static_tree;
    const int *extra_bits;
    int extra_base;
    int elems;
    int max_length;
};

void gen_bitlen(deflate_state *s, tree_desc *desc);  // compared: 0xa9cd20
