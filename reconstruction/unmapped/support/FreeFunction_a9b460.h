// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/leaves/ForwardLeafa9b490.h, unmapped/support/FreeFunction_a96fb0.h, unmapped/support/FreeFunction_a9b480.h and unmapped/support/Obja9ac80.h, labelled there).
// Code origin: adapted from zlib.h, zconf.h and zutil.h of zlib 1.2.7 (pinned revision below) and checked against the pinned image. Changed: constants written as enumerators, portability macros and conditional blocks resolved, only what the units of this library use here is kept.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// zError, Byte, uInt, uLong, Bytef, charf, uLongf, voidpf, uch, uchf, ush, ushf, ulg, alloc_func, opaque, items, size, free_func, address, internal_state, z_stream, next_in, avail_in, total_in, next_out, avail_out, total_out, msg, state, zalloc, zfree, data_type, adler, reserved, z_streamp, gz_header, text, time, xflags: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// os, extra, extra_len, extra_max, name, name_max, comment, comm_max, hcrc, done, gz_headerp, Z_NO_FLUSH, Z_PARTIAL_FLUSH, Z_SYNC_FLUSH, Z_FULL_FLUSH, Z_FINISH, Z_BLOCK, Z_TREES, Z_OK, Z_STREAM_END, Z_NEED_DICT, Z_STREAM_ERROR, Z_DATA_ERROR, Z_MEM_ERROR, Z_BUF_ERROR, Z_VERSION_ERROR, Z_DEFAULT_COMPRESSION, Z_FILTERED: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// Z_HUFFMAN_ONLY, Z_RLE, Z_FIXED, Z_BINARY, Z_TEXT, Z_UNKNOWN, Z_DEFLATED, MAX_MEM_LEVEL, MAX_WBITS, DEF_WBITS, MIN_MATCH, MAX_MATCH, STORED_BLOCK, STATIC_TREES, DYN_TREES, Z_NULL, ZLIB_VERSION, z_errmsg, ERR_MSG, err, ZALLOC, strm, ZFREE, addr, adler32, buf, len, crc32, crc, inflateEnd: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// zcalloc_address, zcfree_address, member, function: GUESS(low); not in the text of zlib
// Forward, ForwardLeafa9b490: from unmapped/leaves/ForwardLeafa9b490.h, labelled there
// ContextA96fb0, Functiona96fb0: from unmapped/support/FreeFunction_a96fb0.h, labelled there
// Functiona9b480: from unmapped/support/FreeFunction_a9b480.h, labelled there
// Functiona9ac80, Obja9ac80: from unmapped/support/Obja9ac80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "unmapped/leaves/ForwardLeafa9b490.h"
#include "FreeFunction_a96fb0.h"
#include "FreeFunction_a9b480.h"
#include "Obja9ac80.h"

// zconf.h and zutil.h: the types of the library
typedef unsigned char Byte;
typedef unsigned int uInt;
typedef unsigned long uLong;
typedef Byte Bytef;
typedef char charf;
typedef uLong uLongf;
typedef void *voidpf;
typedef unsigned char uch;
typedef uch uchf;
typedef unsigned short ush;
typedef ush ushf;
typedef unsigned long ulg;

// zlib.h: the stream that a program hands to the library
typedef voidpf (*alloc_func)(voidpf opaque, uInt items, uInt size);
typedef void (*free_func)(voidpf opaque, voidpf address);

struct internal_state;

struct z_stream {
    Bytef *next_in;     /* next input byte */
    uInt     avail_in;  /* number of bytes available at next_in */
    uLong    total_in;  /* total number of input bytes read so far */

    Bytef    *next_out; /* next output byte should be put there */
    uInt     avail_out; /* remaining free space at next_out */
    uLong    total_out; /* total number of bytes output so far */

    char *msg;  /* last error message, NULL if no error */
    struct internal_state *state; /* not visible by applications */

    alloc_func zalloc;  /* used to reserve the internal state */
    free_func  zfree;   /* used to free the internal state */
    voidpf     opaque;  /* private data object passed to zalloc and zfree */

    int     data_type;  /* best guess about the data type: binary or text */
    uLong   adler;      /* adler32 value of the uncompressed data */
    uLong   reserved;   /* reserved for future use */
};
typedef z_stream *z_streamp;
static_assert(offsetof(z_stream, next_out) == 0x10, "z_stream::next_out offset");
static_assert(offsetof(z_stream, state) == 0x28, "z_stream::state offset");
static_assert(offsetof(z_stream, zfree) == 0x38, "z_stream::zfree offset");
static_assert(offsetof(z_stream, adler) == 0x4C, "z_stream::adler offset");
static_assert(sizeof(z_stream) == 0x58, "z_stream size");

struct gz_header {
    int     text;       /* true if compressed data believed to be text */
    uLong   time;       /* modification time */
    int     xflags;     /* extra flags (not used when writing a gzip file) */
    int     os;         /* operating system */
    Bytef   *extra;     /* pointer to extra field or Z_NULL if none */
    uInt    extra_len;  /* extra field length (valid if extra != Z_NULL) */
    uInt    extra_max;  /* space at extra (only when reading header) */
    Bytef   *name;      /* pointer to zero-terminated file name or Z_NULL */
    uInt    name_max;   /* space at name (only when reading header) */
    Bytef   *comment;   /* pointer to zero-terminated comment or Z_NULL */
    uInt    comm_max;   /* space at comment (only when reading header) */
    int     hcrc;       /* true if there was or will be a header crc */
    int     done;       /* true when done reading gzip header (not used
                           when writing a gzip file) */
};
typedef gz_header *gz_headerp;

/* Allowed flush values; see deflate() and inflate() in zlib.h for details */
enum
{
    Z_NO_FLUSH = 0,
    Z_PARTIAL_FLUSH = 1,
    Z_SYNC_FLUSH = 2,
    Z_FULL_FLUSH = 3,
    Z_FINISH = 4,
    Z_BLOCK = 5,
    Z_TREES = 6,
};

/* Return codes for the compression/decompression functions. Negative values
 * are errors, positive values are used for special but normal events.
 */
enum
{
    Z_OK = 0,
    Z_STREAM_END = 1,
    Z_NEED_DICT = 2,
    Z_STREAM_ERROR = -2,
    Z_DATA_ERROR = -3,
    Z_MEM_ERROR = -4,
    Z_BUF_ERROR = -5,
    Z_VERSION_ERROR = -6,
};

/* compression levels and strategies, the kinds of data, the compression method */
enum
{
    Z_DEFAULT_COMPRESSION = -1,
    Z_FILTERED = 1,
    Z_HUFFMAN_ONLY = 2,
    Z_RLE = 3,
    Z_FIXED = 4,
    Z_BINARY = 0,
    Z_TEXT = 1,
    Z_UNKNOWN = 2,
    Z_DEFLATED = 8,
};

/* limits, and the shortest and longest match */
enum
{
    MAX_MEM_LEVEL = 9,
    MAX_WBITS = 15,
    DEF_WBITS = MAX_WBITS,
    MIN_MATCH = 3,
    MAX_MATCH = 258,
};

/* The three kinds of block type */
enum
{
    STORED_BLOCK = 0,
    STATIC_TREES = 1,
    DYN_TREES = 2,
};

#define Z_NULL 0
#define ZLIB_VERSION "1.2.7"

/* indexed by 2-zlib_error */
extern const char *const z_errmsg[10];  // at 0x19b9550
#define ERR_MSG(err) z_errmsg[Z_NEED_DICT-(err)]

#define ZALLOC(strm, items, size) \
           (*((strm)->zalloc))((strm)->opaque, (items), (size))
#define ZFREE(strm, addr) (*((strm)->zfree))((strm)->opaque, (voidpf)(addr))

uLong adler32(uLong adler, const Bytef *buf, uInt len);  // at 0xa9a8b0

// These functions of the library have units of their own already, with types named after their addresses. The
// adapters keep upstream's calls as they are and convert the types in one place.
inline uLong crc32(uLong crc, const Bytef *buf, uInt len)
{
    // RULE-EXCEPTION: R19, the unit of crc32 takes the running CRC in place of its object pointer, so the value is converted here.
    return (reinterpret_cast<Obja9ac80*>(static_cast<std::uintptr_t>(crc))->*reinterpret_cast<uLong (Obja9ac80::*)(const Bytef*, uInt)>(&Obja9ac80::Functiona9ac80))(buf, len);
}

// Frees the decoder's state (main has it as Functiona96fb0).
inline int inflateEnd(z_streamp strm)
{
    return Functiona96fb0(reinterpret_cast<ContextA96fb0*>(strm));
}

// The library calls zcalloc and zcfree through pointers, so their addresses are converted here instead.
inline alloc_func zcalloc_address()
{
    return reinterpret_cast<alloc_func>(Functiona9b480);
}

// The same for zcfree, which main has as a member function.
inline free_func zcfree_address()
{
    union
    {
        void (ForwardLeafa9b490::*member)(void*);
        free_func function;
    } address = {&ForwardLeafa9b490::Forward};
    return address.function;
}

const char *zError(int err);  // compared: 0xa9b460
