// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a980a0.h, labelled there).
// Code origin: adapted from trees.c of zlib 1.2.7 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// _tr_stored_block, _tr_tally, build_tree, desc, send_all_trees, lcodes, dcodes, blcodes, compress_block, ltree, dtree, bl_order, static_ltree, static_dtree, lc: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// buf, stored_len, last, dist: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// _length_code, bi_buf, bi_valid, bl_desc, bl_tree, d_buf, d_desc, dl, dyn_dtree, dyn_ltree, fc, freq, l_buf, l_desc, last_lit, len, level, lit_bufsize, matches, max_code, opt_len, static_len, strategy, strm: from unmapped/support/FreeFunction_a980a0.h, labelled there
// s: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
#pragma once

#include "FreeFunction_a980a0.h"

void build_tree(deflate_state *s, tree_desc *desc);  // at 0xa9c660
void send_all_trees(deflate_state *s, int lcodes, int dcodes, int blcodes);  // at 0xa9d450
void compress_block(deflate_state *s, ct_data *ltree, ct_data *dtree);  // at 0xa9c8c0

// Tables of trees.c and trees.h that the functions here only read, declared only
extern const uch bl_order[BL_CODES];  // at 0x19ba0a8
extern const ct_data static_ltree[L_CODES+2];  // at 0x19b9bb0
extern const ct_data static_dtree[D_CODES];  // at 0x19ba030

void _tr_flush_block(deflate_state *s, charf *buf, ulg stored_len, int last);  // compared: 0xa9bfa0
void _tr_stored_block(deflate_state *s, charf *buf, ulg stored_len, int last);  // compared: 0xa9c370
int _tr_tally(deflate_state *s, unsigned dist, unsigned lc);  // compared: 0xa9c4e0
