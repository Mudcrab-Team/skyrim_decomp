// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; the sibling decompilation copy of the same library; CrashLogger PDB names).
// Code origin: adapted from deflate.c of zlib 1.2.7 (as also copied in the sibling decompilation); adapted bodies: deflate_huff.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa99e00 deflate_huff
// CI hash: 0xa99e00 ?deflate_huff@@YA?AW4block_state@@PEAUinternal_state@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_4_o2.cpp:1570
// Adapted bodies: deflate_huff, from madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805 deflate.c (Zlib); changed: conditional blocks resolved, portability words left out.
// deflate_huff: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The origin check reports deflate_huff as similar to src/f4staging/f4blk_141b60000_3_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_3_o2.cpp (CC0-1.0)
#include "FreeFunction_a99e00.h"

// deflate_huff of the compression library.
block_state deflate_huff(deflate_state *s, int flush)
{
    int bflush;

    for (;;) {

        if (s->lookahead == 0) {
            fill_window(s);
            if (s->lookahead == 0) {
                if (flush == Z_NO_FLUSH)
                    return need_more;
                break;
            }
        }

        s->match_length = 0;
        _tr_tally_lit (s, s->window[s->strstart], bflush);
        s->lookahead--;
        s->strstart++;
        if (bflush) FLUSH_BLOCK(s, 0);
    }
    s->insert = 0;
    if (flush == Z_FINISH) {
        FLUSH_BLOCK(s, 1);
        return finish_done;
    }
    if (s->last_lit)
        FLUSH_BLOCK(s, 0);
    return block_done;
}
