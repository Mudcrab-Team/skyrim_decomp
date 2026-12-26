// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; the sibling decompilation copy of the same library; CrashLogger PDB names).
// Code origin: adapted from trees.c of zlib 1.2.7 (as also copied in the sibling decompilation); adapted bodies: compress_block.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa9c8c0 compress_block
// CI hash: 0xa9c8c0 ?compress_block@@YAXPEAUinternal_state@@PEAUct_data_s@@1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_a_o2.cpp:4050
// Adapted bodies: compress_block, from madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805 trees.c (Zlib); changed: debug output left out.
// compress_block: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The origin check reports compress_block as similar to src/f4staging/f4blk_141b60000_9_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_9_o2.cpp (CC0-1.0)
#include "FreeFunction_a9c8c0.h"

// compress_block of the compression library.
void compress_block(deflate_state *s, ct_data *ltree, ct_data *dtree)
{
    unsigned dist;
    int lc;
    unsigned lx = 0;
    unsigned code;
    int extra;

    if (s->last_lit != 0) do {
        dist = s->d_buf[lx];
        lc = s->l_buf[lx++];
        if (dist == 0) {
            send_code(s, lc, ltree);
        } else {

            code = _length_code[lc];
            send_code(s, code+LITERALS+1, ltree);
            extra = extra_lbits[code];
            if (extra != 0) {
                lc -= base_length[code];
                send_bits(s, lc, extra);
            }
            dist--;
            code = d_code(dist);

            send_code(s, code, dtree);
            extra = extra_dbits[code];
            if (extra != 0) {
                dist -= base_dist[code];
                send_bits(s, dist, extra);
            }
        }

    } while (lx < s->last_lit);

    send_code(s, END_BLOCK, ltree);
}
