// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_15dc300.h, labelled there; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h; lines that changed after version 2.05 are written in the form of that version, and asserts are left out.
// Labels: v2
// stbi__refill_buffer, stbi__process_scan_header, stbi__process_frame_header, stbi__decode_jpeg_header, stbi__resample_row_v_2, stbi__resample_row_hv_2: COMMUNITY(nothings/stb@21866938, MIT)
// stbi__resample_row_generic, stbi__setup_jpeg, stbi__cleanup_jpeg: COMMUNITY(nothings/stb@21866938, MIT)
// s, z, scan, out, in_near, in_far, w, hs, j: COMMUNITY(nothings/stb@21866938, MIT)
// stbi__YCbCr_to_RGB_row, stbi__get_marker, stbi__idct_block, stbi__process_marker: from unmapped/support/FreeFunction_15dc300.h, labelled there
#pragma once

#include "FreeFunction_15dc300.h"

namespace StbImageB
{
void stbi__refill_buffer(stbi__context *s);
int stbi__process_scan_header(stbi__jpeg *z);
int stbi__process_frame_header(stbi__jpeg *z, int scan);
int stbi__decode_jpeg_header(stbi__jpeg *z, int scan);
stbi_uc* stbi__resample_row_v_2(stbi_uc *out, stbi_uc *in_near, stbi_uc *in_far, int w, int hs);
stbi_uc *stbi__resample_row_hv_2(stbi_uc *out, stbi_uc *in_near, stbi_uc *in_far, int w, int hs);
stbi_uc *stbi__resample_row_generic(stbi_uc *out, stbi_uc *in_near, stbi_uc *in_far, int w, int hs);
void stbi__setup_jpeg(stbi__jpeg *j);
void stbi__cleanup_jpeg(stbi__jpeg *j);
}  // namespace StbImageB
