// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a95710.h and unmapped/support/FreeFunction_a97010.h, labelled there).
// Code origin: adapted from inflate.c of zlib 1.2.7.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// updatewindow, zmemcpy: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// strm, out, z_streamp, inflate_state, state, copy, dist, window, wbits, wsize, wnext, whave, avail_out, next_out, Z_NULL, ZALLOC: from unmapped/support/FreeFunction_a95710.h and unmapped/support/FreeFunction_a97010.h, labelled there
#pragma once

#include "FreeFunction_a95710.h"

int updatewindow(z_streamp strm, unsigned out);  // compared: 0xa97860
