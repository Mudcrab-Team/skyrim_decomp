// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a980a0.h, labelled there; CrashLogger PDB names; sibling decompilation code).
// Code origin: adapted from deflate.c of zlib 1.2.7 (as also copied in the sibling decompilation; pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// longest_match: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// deflate_state, inflate_state, z_streamp, static_tree_desc_s: from unmapped/support/FreeFunction_a980a0.h and the headers it includes, labelled there
// longest_match: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The origin check reports longest_match as similar to src/f4staging/f4blk_141b60000_3_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_3_o2.cpp (CC0-1.0)
#pragma once

#include "FreeFunction_a980a0.h"

#define NIL 0

uInt longest_match(deflate_state *s, IPos cur_match);  // compared: 0xa9a6e0
