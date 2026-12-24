// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a97010.h, labelled there).
// Code origin: adapted from zlib.h of zlib 1.2.7 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// uncompress, inflateInit, dest, destLen, source, sourceLen: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// inflate, inflateInit_: from unmapped/support/FreeFunction_a97010.h, labelled there
// err: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
#pragma once

#include "FreeFunction_a97010.h"

#define inflateInit(strm) \
        inflateInit_((strm), ZLIB_VERSION, (int)sizeof(z_stream))

int uncompress(Bytef *dest, uLongf *destLen, const Bytef *source, uLong sourceLen);  // compared: 0x15b9350
