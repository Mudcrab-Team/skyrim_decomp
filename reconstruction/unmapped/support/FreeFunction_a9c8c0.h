// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a9a030.h and unmapped/support/FreeFunction_a980a0.h, labelled there; CrashLogger PDB names; sibling decompilation code).
// Code origin: adapted from trees.c of zlib 1.2.7 (as also copied in the sibling decompilation; pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// compress_block, put_short, send_bits, send_code, extra_lbits, extra_dbits, base_length, base_dist: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// deflate_state, ct_data, tree_desc, Buf_size, put_byte, uch, ush: from unmapped/support/FreeFunction_a9a030.h and unmapped/support/FreeFunction_a980a0.h, labelled there
// compress_block: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The origin check reports compress_block as similar to src/f4staging/f4blk_141b60000_9_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_9_o2.cpp (CC0-1.0)
#pragma once

#include "FreeFunction_a980a0.h"

#define put_short(s, w) { \
    put_byte(s, (uch)((w) & 0xff)); \
    put_byte(s, (uch)((ush)(w) >> 8)); \
}

#define send_bits(s, value, length) \
{ int len = length;\
  if (s->bi_valid > (int)Buf_size - len) {\
    int val = value;\
    s->bi_buf |= (ush)val << s->bi_valid;\
    put_short(s, s->bi_buf);\
    s->bi_buf = (ush)val >> (Buf_size - s->bi_valid);\
    s->bi_valid += len - Buf_size;\
  } else {\
    s->bi_buf |= (ush)(value) << s->bi_valid;\
    s->bi_valid += len;\
  }\
}

#define send_code(s, c, tree) send_bits(s, tree[c].Code, tree[c].Len)

// Tables of trees.h, declared only
extern const int extra_lbits[29];  // at 0x19b9a60
extern const int extra_dbits[30];  // at 0x19b9ae0
extern const int base_length[29];  // at 0x19ba0c0
extern const int base_dist[30];  // at 0x19ba140

void compress_block(deflate_state *s, ct_data *ltree, ct_data *dtree);  // compared: 0xa9c8c0
