// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a95710.h, labelled there; sibling decompilation code).
// Code origin: adapted from inflate.c of zlib 1.2.7 (as also copied in the sibling decompilation; pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// updatewindow: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// deflate_state, inflate_state, z_streamp, static_tree_desc_s: from unmapped/support/FreeFunction_a95710.h and the headers it includes, labelled there
// updatewindow: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "FreeFunction_a95710.h"

#include <string.h>

#define zmemcpy memcpy

int updatewindow(z_streamp strm, unsigned out);  // compared: 0xa97860
