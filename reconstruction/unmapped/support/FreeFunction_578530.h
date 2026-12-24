// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_5a37c0.h, Owner579830_579830.h, labelled there; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; FO4 sibling: only the origin check's report, its file was not opened; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h; lines that changed after version 2.05 are written in the form of that version, and asserts are left out.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_8_o2.cpp:276 resembles StbImageC::stbi__err (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Labels: v2

// stbi__g_failure_reason, stbi__unpremultiply_on_load, stbi__de_iphone_flag, stbi__zdefault_length, stbi__zdefault_distance, stbi__zlength_base, stbi__zlength_extra: COMMUNITY(nothings/stb@21866938, MIT)
// stbi__zdist_base, stbi__zdist_extra, stbi__refill_buffer, stbi__get16be, stbi__zbuild_huffman, stbi__zexpand, stbi__parse_huffman_block, stbi__compute_huffman_codes: COMMUNITY(nothings/stb@21866938, MIT)
// stbi__parse_uncompressed_block, stbi__parse_zlib, stbi__check_png_header, stbi__create_png_image_raw, stbi__create_png_image, stbi__parse_png_file, stbi__err, stbi__errpuc: COMMUNITY(nothings/stb@21866938, MIT)
// invalid_chunk: GUESS(low); a name of the older revision only, see the exposure line
// StbImageC, stbi__text_0_pixel_image, stbi__text_1_2_4_8_bit_only, stbi__text_bad_IHDR_len, stbi__text_bad_codelengths, stbi__text_bad_comp_method: GUESS(low); our names for this copy and for its failure texts
// stbi__text_bad_compression, stbi__text_bad_ctype, stbi__text_bad_dist, stbi__text_bad_filter_method, stbi__text_bad_huffman_code, stbi__text_bad_interlace_method: GUESS(low); our names for this copy and for its failure texts
// stbi__text_bad_sizes, stbi__text_bad_tRNS_len, stbi__text_bad_zlib_header, stbi__text_first_not_IHDR, stbi__text_invalid_PLTE, stbi__text_multiple_IHDR, stbi__text_no_IDAT: GUESS(low); our names for this copy and for its failure texts
// stbi__text_no_PLTE, stbi__text_no_preset_dict, stbi__text_outofdata, stbi__text_outofmem, stbi__text_output_buffer_limit, stbi__text_read_past_buffer: GUESS(low); our names for this copy and for its failure texts
// stbi__text_tRNS_after_IDAT, stbi__text_tRNS_before_PLTE, stbi__text_tRNS_with_alpha, stbi__text_too_large, stbi__text_zlib_corrupt: GUESS(low); our names for this copy and for its failure texts
// Owner579830::Function579830: from unmapped/support/Owner579830_579830.h, labelled there
// s, z, sizelist, num, zout, n, a, parse_header, raw, raw_len, out_n, x, y, depth, color, image_data, image_data_len, interlaced, scan, req_comp, str: COMMUNITY(nothings/stb@21866938, MIT)
// STBI_FREE, STBI_REALLOC, code_buffer, expanded, fast, firstcode, firstsymbol, idata, img_buffer, img_buffer_end, img_n, img_out_n, img_x, img_y, io, io_user_data, length, length_dezigzag, maxcode, num_bits, out, read, read_from_callbacks, size, skip, stbi__depth_scale_table, stbi__malloc, stbi__uint16, stbi__uint32, stbi_uc, value, z_distance, z_expandable, z_length, zbuffer, zbuffer_end, zout_end, zout_start: from unmapped/support/FreeFunction_5a37c0.h, labelled there
#pragma once

#include "FreeFunction_5a37c0.h"
#include "Owner579830_579830.h"

// The third copy of stb_image in the game: PNG only. The types are in the included header.
namespace StbImageC
{
extern const char *stbi__g_failure_reason;  // why the last picture could not be loaded
extern int stbi__unpremultiply_on_load;  // not 0: premultiplied alpha is undone in the iPhone's pictures
extern int stbi__de_iphone_flag;  // not 0: the iPhone's pictures are converted
extern stbi_uc stbi__zdefault_length[288];  // code lengths of the fixed length code
extern stbi_uc stbi__zdefault_distance[32];  // code lengths of the fixed distance code
extern const int stbi__zlength_base[31];  // shortest copy of every length symbol
extern const int stbi__zlength_extra[31];  // extra bits of every length symbol
extern const int stbi__zdist_base[32];  // shortest distance of every distance symbol
extern const int stbi__zdist_extra[32];  // extra bits of every distance symbol
extern char invalid_chunk[];  // failure text that takes the name of the chunk
extern const char stbi__text_0_pixel_image[];
extern const char stbi__text_1_2_4_8_bit_only[];
extern const char stbi__text_bad_IHDR_len[];
extern const char stbi__text_bad_codelengths[];
extern const char stbi__text_bad_comp_method[];
extern const char stbi__text_bad_compression[];
extern const char stbi__text_bad_ctype[];
extern const char stbi__text_bad_dist[];
extern const char stbi__text_bad_filter_method[];
extern const char stbi__text_bad_huffman_code[];
extern const char stbi__text_bad_interlace_method[];
extern const char stbi__text_bad_sizes[];
extern const char stbi__text_bad_tRNS_len[];
extern const char stbi__text_bad_zlib_header[];
extern const char stbi__text_first_not_IHDR[];
extern const char stbi__text_invalid_PLTE[];
extern const char stbi__text_multiple_IHDR[];
extern const char stbi__text_no_IDAT[];
extern const char stbi__text_no_PLTE[];
extern const char stbi__text_no_preset_dict[];
extern const char stbi__text_outofdata[];
extern const char stbi__text_outofmem[];
extern const char stbi__text_output_buffer_limit[];
extern const char stbi__text_read_past_buffer[];
extern const char stbi__text_tRNS_after_IDAT[];
extern const char stbi__text_tRNS_before_PLTE[];
extern const char stbi__text_tRNS_with_alpha[];
extern const char stbi__text_too_large[];
extern const char stbi__text_zlib_corrupt[];

void stbi__refill_buffer(stbi__context *s);
int stbi__zbuild_huffman(stbi__zhuffman *z, stbi_uc *sizelist, int num);
int stbi__zexpand(stbi__zbuf *z, char *zout, int n);
int stbi__parse_huffman_block(stbi__zbuf *a);
int stbi__compute_huffman_codes(stbi__zbuf *a);
int stbi__parse_uncompressed_block(stbi__zbuf *a);
int stbi__parse_zlib(stbi__zbuf *a, int parse_header);
int stbi__check_png_header(stbi__context *s);
int stbi__create_png_image_raw(stbi__png *a, stbi_uc *raw, stbi__uint32 raw_len, int out_n, stbi__uint32 x, stbi__uint32 y, int depth, int color);
int stbi__create_png_image(stbi__png *a, stbi_uc *image_data, stbi__uint32 image_data_len, int out_n, int depth, int color, int interlaced);
int stbi__parse_png_file(stbi__png *z, int scan, int req_comp);

// This function has a unit of its own already, with a type named after its address. The adapter keeps
// upstream's calls as they are.
inline int stbi__get16be(stbi__context *s)
{
   return reinterpret_cast<Owner579830 *>(s)->Function579830();
}

// Remembers why the last picture could not be loaded; always returns 0.
inline int stbi__err(const char *str)
{
   stbi__g_failure_reason = str;
   return 0;
}

// The same for functions that return a picture: always a null pointer.
inline unsigned char *stbi__errpuc(const char *str)
{
   return (unsigned char *)(size_t) (stbi__err(str)?NULL:NULL);
}

}  // namespace StbImageC
