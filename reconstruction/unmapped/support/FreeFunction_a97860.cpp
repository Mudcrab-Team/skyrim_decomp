// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; sibling decompilation; names from the included unmapped/support/FreeFunction_a95710.h and unmapped/support/FreeFunction_a97010.h, labelled there).
// Code origin: adapted from inflate.c of zlib 1.2.7 and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa97860 updatewindow
// CI hash: 0xa97860 ?updatewindow@@YAHPEAUz_stream@@I@Z
// Adapted bodies: updatewindow, from inflate.c at madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_8_o2.cpp holds the same library text as updatewindow; the text here is from zlib 1.2.7.
#include "FreeFunction_a97860.h"

#include <cstring>

#define zmemcpy std::memcpy

// Updates the inflate sliding window with the latest output bytes.
int updatewindow(z_streamp strm, unsigned out)
{
    struct inflate_state *state;
    unsigned copy, dist;

    state = (struct inflate_state *)strm->state;

    if (state->window == Z_NULL) {
        state->window = (unsigned char *)
                        ZALLOC(strm, 1U << state->wbits,
                               sizeof(unsigned char));
        if (state->window == Z_NULL) return 1;
    }

    if (state->wsize == 0) {
        state->wsize = 1U << state->wbits;
        state->wnext = 0;
        state->whave = 0;
    }

    copy = out - strm->avail_out;
    if (copy >= state->wsize) {
        zmemcpy(state->window, strm->next_out - state->wsize, state->wsize);
        state->wnext = 0;
        state->whave = state->wsize;
    }
    else {
        dist = state->wsize - state->wnext;
        if (dist > copy) dist = copy;
        zmemcpy(state->window + state->wnext, strm->next_out - copy, dist);
        copy -= dist;
        if (copy) {
            zmemcpy(state->window, strm->next_out - copy, copy);
            state->wnext = copy;
            state->whave = state->wsize;
        }
        else {
            state->wnext += dist;
            if (state->wnext == state->wsize) state->wnext = 0;
            if (state->whave < state->wsize) state->whave += dist;
        }
    }
    return 0;
}
