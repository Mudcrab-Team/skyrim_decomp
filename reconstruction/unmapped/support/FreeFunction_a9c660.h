// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a9a030.h and unmapped/support/FreeFunction_a980a0.h, labelled there; CrashLogger PDB names; sibling decompilation code).
// Code origin: adapted from trees.c of zlib 1.2.7 (as also copied in the sibling decompilation; pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// build_tree, put_short, send_bits, send_code, SMALLEST, pqremove, pqdownheap, gen_bitlen, gen_codes: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// deflate_state, ct_data, tree_desc, Buf_size, put_byte, uch, ush: from unmapped/support/FreeFunction_a9a030.h and unmapped/support/FreeFunction_a980a0.h, labelled there
// build_tree: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The origin check reports build_tree as similar to src/f4staging/f4blk_141b60000_9_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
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

#include "FreeFunction_a9cd20.h"

#define SMALLEST 1
#define pqremove(s, tree, top) \
{\
    top = s->heap[SMALLEST]; \
    s->heap[SMALLEST] = s->heap[s->heap_len--]; \
    pqdownheap(s, tree, SMALLEST); \
}

void pqdownheap(deflate_state *s, ct_data *tree, int k);  // at 0xa9d250
void gen_bitlen(deflate_state *s, tree_desc *desc);  // at 0xa9cd20
void gen_codes(ct_data *tree, int max_code, ush *bl_count);  // at 0xa9cf30

void build_tree(deflate_state *s, tree_desc *desc);  // compared: 0xa9c660
