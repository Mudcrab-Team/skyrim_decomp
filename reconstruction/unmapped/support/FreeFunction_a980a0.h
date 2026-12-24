// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a996f0.h and unmapped/support/FreeFunction_a9b460.h, labelled there).
// Code origin: adapted from deflate.h and deflate.c of zlib 1.2.7 (pinned revision below) and checked against the pinned image. Changed: constants written as enumerators, portability macros and conditional blocks resolved.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// deflate_slow, deflateBound, deflateParams, deflatePending, deflateReset, deflateSetHeader, deflateTune, fill_window, LENGTH_CODES, LITERALS, L_CODES, D_CODES, BL_CODES, HEAP_SIZE, MAX_BITS, Buf_size, END_BLOCK, INIT_STATE, EXTRA_STATE, NAME_STATE, COMMENT_STATE, HCRC_STATE, BUSY_STATE, FINISH_STATE, ct_data_s, freq: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// code, fc, dad, dl, ct_data, Freq, Code, Dad, Len, static_tree_desc_s, static_tree_desc, tree_desc_s, dyn_tree, max_code, stat_desc, tree_desc, Pos, Posf, IPos, status, pending_buf, pending_buf_size, pending_out, pending, wrap, gzhead, gzindex, method, last_flush, w_size, w_bits, w_mask, window, window_size, prev, head: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// ins_h, hash_size, hash_bits, hash_mask, hash_shift, block_start, match_length, prev_match, match_available, strstart, match_start, lookahead, prev_length, max_chain_length, max_lazy_match, max_insert_length, level, strategy, good_match, nice_match, dyn_ltree, dyn_dtree, bl_tree, l_desc, d_desc, bl_desc, bl_count, heap: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// heap_len, heap_max, depth, l_buf, lit_bufsize, last_lit, d_buf, opt_len, static_len, matches, insert, ifdef, DEBUG, compressed_len, bits_sent, endif, bi_buf, bi_valid, high_water, deflate_state, put_byte, s, c, MIN_LOOKAHEAD, WIN_INIT, MAX_DIST, _length_code, _dist_code, d_code, dist, _tr_tally_lit, flush, cc: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// _tr_tally_dist, distance, length, need_more, block_done, finish_started, finish_done, block_state, compress_func, config_s, good_length, max_lazy, nice_length, max_chain, func, config, configuration_table, deflate, deflateEnd, longest_match, cur_match, _tr_init, _tr_flush_block, stored_len, last, sourceLen, bits: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// len, internal_state, strm, buf: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// Byte, Bytef, adler, adler32, avail_in, avail_out, charf, comment, crc32, data_type, extra, extra_len, gz_headerp, hcrc, msg, name, next_in, opaque, state, total_in, total_out, uInt, uLong, uch, uchf, ulg, ush, ushf, voidpf, z_stream, z_streamp, zalloc, zcalloc_address, zcfree_address, zfree: from unmapped/support/FreeFunction_a9b460.h, labelled there
#pragma once

#include <cstddef>

#include "FreeFunction_a996f0.h"
#include "FreeFunction_a9b460.h"

enum
{
    LENGTH_CODES = 29,  /* number of length codes, not counting the special END_BLOCK code */
    LITERALS = 256,  /* number of literal bytes 0..255 */
    L_CODES = LITERALS+1+LENGTH_CODES,  /* number of Literal or Length codes, including the END_BLOCK code */
    D_CODES = 30,  /* number of distance codes */
    BL_CODES = 19,  /* number of codes used to transfer the bit lengths */
    HEAP_SIZE = 2*L_CODES+1,  /* maximum heap size */
    MAX_BITS = 15,  /* All codes must not exceed MAX_BITS bits */
    Buf_size = 16,  /* size of bit buffer in bi_buf */
    END_BLOCK = 256,  /* end of block literal code */
};

/* Stream status */
enum
{
    INIT_STATE = 42,
    EXTRA_STATE = 69,
    NAME_STATE = 73,
    COMMENT_STATE = 91,
    HCRC_STATE = 103,
    BUSY_STATE = 113,
    FINISH_STATE = 666,
};

/* Data structure describing a single value and its code string. */
typedef struct ct_data_s {
    union {
        ush  freq;       /* frequency count */
        ush  code;       /* bit string */
    } fc;
    union {
        ush  dad;        /* father node in Huffman tree */
        ush  len;        /* length of bit string */
    } dl;
} ct_data;

#define Freq fc.freq
#define Code fc.code
#define Dad  dl.dad
#define Len  dl.len

typedef struct static_tree_desc_s  static_tree_desc;

typedef struct tree_desc_s {
    ct_data *dyn_tree;           /* the dynamic tree */
    int     max_code;            /* largest code with non zero frequency */
    static_tree_desc *stat_desc; /* the corresponding static tree */
} tree_desc;

typedef ush Pos;
typedef Pos Posf;
typedef unsigned IPos;

/* A Pos is an index in the character window. We use short instead of int to
 * save space in the various tables. IPos is used only for parameter passing.
 */

typedef struct internal_state {
    z_streamp strm;      /* pointer back to this zlib stream */
    int   status;        /* as the name implies */
    Bytef *pending_buf;  /* output still pending */
    ulg   pending_buf_size; /* size of pending_buf */
    Bytef *pending_out;  /* next pending byte to output to the stream */
    uInt   pending;      /* nb of bytes in the pending buffer */
    int   wrap;          /* bit 0 true for zlib, bit 1 true for gzip */
    gz_headerp  gzhead;  /* gzip header information to write */
    uInt   gzindex;      /* where in extra, name, or comment */
    Byte  method;        /* STORED (for zip only) or DEFLATED */
    int   last_flush;    /* value of flush param for previous deflate call */

                /* used by deflate.c: */

    uInt  w_size;        /* LZ77 window size (32K by default) */
    uInt  w_bits;        /* log2(w_size)  (8..16) */
    uInt  w_mask;        /* w_size - 1 */

    Bytef *window;
    /* Sliding window. Input bytes are read into the second half of the window,
     * and move to the first half later to keep a dictionary of at least wSize
     * bytes. With this organization, matches are limited to a distance of
     * wSize-MAX_MATCH bytes, but this ensures that IO is always
     * performed with a length multiple of the block size. Also, it limits
     * the window size to 64K, which is quite useful on MSDOS.
     * To do: use the user input buffer as sliding window.
     */

    ulg window_size;
    /* Actual size of window: 2*wSize, except when the user input buffer
     * is directly used as sliding window.
     */

    Posf *prev;
    /* Link to older string with same hash index. To limit the size of this
     * array to 64K, this link is maintained only for the last 32K strings.
     * An index in this array is thus a window index modulo 32K.
     */

    Posf *head; /* Heads of the hash chains or NIL. */

    uInt  ins_h;          /* hash index of string to be inserted */
    uInt  hash_size;      /* number of elements in hash table */
    uInt  hash_bits;      /* log2(hash_size) */
    uInt  hash_mask;      /* hash_size-1 */

    uInt  hash_shift;
    /* Number of bits by which ins_h must be shifted at each input
     * step. It must be such that after MIN_MATCH steps, the oldest
     * byte no longer takes part in the hash key, that is:
     *   hash_shift * MIN_MATCH >= hash_bits
     */

    long block_start;
    /* Window position at the beginning of the current output block. Gets
     * negative when the window is moved backwards.
     */

    uInt match_length;           /* length of best match */
    IPos prev_match;             /* previous match */
    int match_available;         /* set if previous match exists */
    uInt strstart;               /* start of string to insert */
    uInt match_start;            /* start of matching string */
    uInt lookahead;              /* number of valid bytes ahead in window */

    uInt prev_length;
    /* Length of the best match at previous step. Matches not greater than this
     * are discarded. This is used in the lazy match evaluation.
     */

    uInt max_chain_length;
    /* To speed up deflation, hash chains are never searched beyond this
     * length.  A higher limit improves compression ratio but degrades the
     * speed.
     */

    uInt max_lazy_match;
    /* Attempt to find a better match only when the current match is strictly
     * smaller than this value. This mechanism is used only for compression
     * levels >= 4.
     */
#   define max_insert_length  max_lazy_match
    /* Insert new strings in the hash table only if the match length is not
     * greater than this length. This saves time but degrades compression.
     * max_insert_length is used only for compression levels <= 3.
     */

    int level;    /* compression level (1..9) */
    int strategy; /* favor or force Huffman coding*/

    uInt good_match;
    /* Use a faster search when the previous match is longer than this */

    int nice_match; /* Stop searching when current match exceeds this */

                /* used by trees.c: */
    /* Didn't use ct_data typedef below to suppress compiler warning */
    struct ct_data_s dyn_ltree[HEAP_SIZE];   /* literal and length tree */
    struct ct_data_s dyn_dtree[2*D_CODES+1]; /* distance tree */
    struct ct_data_s bl_tree[2*BL_CODES+1];  /* Huffman tree for bit lengths */

    struct tree_desc_s l_desc;               /* desc. for literal tree */
    struct tree_desc_s d_desc;               /* desc. for distance tree */
    struct tree_desc_s bl_desc;              /* desc. for bit length tree */

    ush bl_count[MAX_BITS+1];
    /* number of codes at each bit length for an optimal tree */

    int heap[2*L_CODES+1];      /* heap used to build the Huffman trees */
    int heap_len;               /* number of elements in the heap */
    int heap_max;               /* element of largest frequency */
    /* The sons of heap[n] are heap[2*n] and heap[2*n+1]. heap[0] is not used.
     * The same heap array is used to build all trees.
     */

    uch depth[2*L_CODES+1];
    /* Depth of each subtree used as tie breaker for trees of equal frequency
     */

    uchf *l_buf;          /* buffer for literals or lengths */

    uInt  lit_bufsize;
    /* Size of match buffer for literals/lengths.  There are 4 reasons for
     * limiting lit_bufsize to 64K:
     *   - frequencies can be kept in 16 bit counters
     *   - if compression is not successful for the first block, all input
     *     data is still in the window so we can still emit a stored block even
     *     when input comes from standard input.  (This can also be done for
     *     all blocks if lit_bufsize is not greater than 32K.)
     *   - if compression is not successful for a file smaller than 64K, we can
     *     even emit a stored file instead of a stored block (saving 5 bytes).
     *     This is applicable only for zip (not gzip or zlib).
     *   - creating new Huffman trees less frequently may not provide fast
     *     adaptation to changes in the input data statistics. (Take for
     *     example a binary file with poorly compressible code followed by
     *     a highly compressible string table.) Smaller buffer sizes give
     *     fast adaptation but have of course the overhead of transmitting
     *     trees more frequently.
     *   - I can't count above 4
     */

    uInt last_lit;      /* running index in l_buf */

    ushf *d_buf;
    /* Buffer for distances. To simplify the code, d_buf and l_buf have
     * the same number of elements. To use different lengths, an extra flag
     * array would be necessary.
     */

    ulg opt_len;        /* bit length of current block with optimal trees */
    ulg static_len;     /* bit length of current block with static trees */
    uInt matches;       /* number of string matches in current block */
    uInt insert;        /* bytes at end of window left to insert */

#ifdef DEBUG
    ulg compressed_len; /* total bit length of compressed file mod 2^32 */
    ulg bits_sent;      /* bit length of compressed data sent mod 2^32 */
#endif

    ush bi_buf;
    /* Output buffer. bits are inserted starting at the bottom (least
     * significant bits).
     */
    int bi_valid;
    /* Number of valid bits in bi_buf.  All bits above the last valid bit
     * are always zero.
     */

    ulg high_water;
    /* High water mark offset in window for initialized bytes -- bytes above
     * this are set to zero in order to avoid memory check warnings when
     * longest match routines access bytes past the input.  This is then
     * updated to the new high water mark.
     */

} deflate_state;
static_assert(sizeof(ct_data) == 4, "ct_data size");
static_assert(offsetof(deflate_state, pending) == 0x28, "deflate_state::pending offset");
static_assert(offsetof(deflate_state, bi_buf) == 0x1710, "deflate_state::bi_buf offset");
static_assert(offsetof(deflate_state, bi_valid) == 0x1714, "deflate_state::bi_valid offset");
static_assert(sizeof(deflate_state) == 0x1720, "deflate_state size");

/* Output a byte on the stream.
 * IN assertion: there is enough room in pending_buf.
 */
#define put_byte(s, c) {s->pending_buf[s->pending++] = (c);}

enum
{
    MIN_LOOKAHEAD = MAX_MATCH+MIN_MATCH+1,
    WIN_INIT = MAX_MATCH,
};

/* In order to simplify the code, particularly on 16 bit machines, match
 * distances are limited to MAX_DIST instead of WSIZE.
 */
#define MAX_DIST(s) ((s)->w_size-MIN_LOOKAHEAD)

// trees.h: the tables of codes, declared only as in upstream's deflate.h
extern const uch _length_code[];  // at 0x19b9760
extern const uch _dist_code[];  // at 0x19b9860

/* Mapping from a distance to a distance code. dist is the distance - 1 and
 * must not have side effects. _dist_code[256] and _dist_code[257] are never
 * used.
 */
#define d_code(dist) \
   ((dist) < 256 ? _dist_code[dist] : _dist_code[256+((dist)>>7)])

#define _tr_tally_lit(s, c, flush) \
  { uch cc = (c); \
    s->d_buf[s->last_lit] = 0; \
    s->l_buf[s->last_lit++] = cc; \
    s->dyn_ltree[cc].fc.freq++; \
    flush = (s->last_lit == s->lit_bufsize-1); \
   }
#define _tr_tally_dist(s, distance, length, flush) \
  { uch len = (length); \
    ush dist = (distance); \
    s->d_buf[s->last_lit] = dist; \
    s->l_buf[s->last_lit++] = len; \
    dist--; \
    s->dyn_ltree[_length_code[len]+LITERALS+1].fc.freq++; \
    s->dyn_dtree[d_code(dist)].fc.freq++; \
    flush = (s->last_lit == s->lit_bufsize-1); \
  }

typedef enum {
    need_more,      /* block not completed, need more input or more output */
    block_done,     /* block flush performed */
    finish_started, /* finish started, need only more output at next deflate */
    finish_done     /* finish done, accept no more input or output */
} block_state;

typedef block_state (*compress_func)(deflate_state *s, int flush);
/* Compression function. Returns the block state after the call. */

/* Values for max_lazy_match, good_match and max_chain_length, depending on
 * the desired pack level (0..9). The values given below have been tuned to
 * exclude worst case performance for pathological files. Better values may be
 * found for specific files.
 */
typedef struct config_s {
   ush good_length; /* reduce lazy search above this match length */
   ush max_lazy;    /* do not perform lazy search above this match length */
   ush nice_length; /* quit search above this match length */
   ush max_chain;
   compress_func func;
} config;
extern const config configuration_table[10];  // at 0x19b74b0

int deflate(z_streamp strm, int flush);  // at 0xa985b0
int deflateEnd(z_streamp strm);  // at 0xa99250
uInt longest_match(deflate_state *s, IPos cur_match);  // at 0xa9a6e0
void _tr_init(deflate_state *s);  // at 0xa9c300
void _tr_flush_block(deflate_state *s, charf *buf, ulg stored_len, int last);  // at 0xa9bfa0

block_state deflate_slow(deflate_state *s, int flush);  // compared: 0xa980a0
uLong deflateBound(z_streamp strm, uLong sourceLen);  // compared: 0xa98f20
int deflateParams(z_streamp strm, int level, int strategy);  // compared: 0xa99730
int deflatePending(z_streamp strm, unsigned *pending, int *bits);  // compared: 0xa99840
int deflateReset(z_streamp strm);  // compared: 0xa99960
int deflateSetHeader(z_streamp strm, gz_headerp head);  // compared: 0xa99d90
int deflateTune(z_streamp strm, int good_length, int max_lazy, int nice_length, int max_chain);  // compared: 0xa99dc0
void fill_window(deflate_state *s);  // compared: 0xa9a3a0
