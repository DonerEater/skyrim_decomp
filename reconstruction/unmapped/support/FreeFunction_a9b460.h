// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/leaves/ForwardLeafa9b490.h, unmapped/support/FreeFunction_a96fb0.h, unmapped/support/FreeFunction_a9a030.h, unmapped/support/FreeFunction_a9b480.h and unmapped/support/Obja9ac80.h, labelled there).
// Code origin: adapted from zlib.h and zutil.h of zlib 1.2.7 (pinned revision below) and checked against the pinned image. Changed: constants written as enumerators, portability macros and conditional blocks resolved, only what the units of this library use here is kept.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// zError, Z_OK, Z_STREAM_END, Z_NEED_DICT, Z_STREAM_ERROR, Z_DATA_ERROR, Z_MEM_ERROR, Z_BUF_ERROR, Z_VERSION_ERROR, Z_DEFAULT_COMPRESSION, Z_FILTERED, Z_HUFFMAN_ONLY, Z_RLE, Z_FIXED, Z_BINARY, Z_TEXT, Z_UNKNOWN, Z_DEFLATED, STORED_BLOCK, STATIC_TREES, DYN_TREES, ZLIB_VERSION, z_errmsg, ERR_MSG, err, ZALLOC, ZFREE, addr, adler32: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// crc32, crc, inflateEnd: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// zcalloc_address, zcfree_address, member, function, unit: GUESS(low); not in the text of zlib
// Forward, ForwardLeafa9b490: from unmapped/leaves/ForwardLeafa9b490.h, labelled there
// ContextA96fb0, Functiona96fb0: from unmapped/support/FreeFunction_a96fb0.h, labelled there
// Bytef, address, adler, alloc_func, buf, free_func, items, len, opaque, size, strm, uInt, uLong, voidpf, z_streamp, zalloc, zfree: from unmapped/support/FreeFunction_a9a030.h, labelled there
// Functiona9b480, Functiona9ac80, Obja9ac80: from unmapped/support/FreeFunction_a9b480.h and unmapped/support/Obja9ac80.h, labelled there
#pragma once

#include <cstdint>
#include <cstring>

#include "unmapped/leaves/ForwardLeafa9b490.h"
#include "FreeFunction_a96fb0.h"
#include "FreeFunction_a9a030.h"
#include "FreeFunction_a9b480.h"
#include "Obja9ac80.h"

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

/* The three kinds of block type */
enum
{
    STORED_BLOCK = 0,
    STATIC_TREES = 1,
    DYN_TREES = 2,
};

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
    // RULE-EXCEPTION: R19, main's unit of crc32 declares it as a member of a placeholder class that takes the buffer only.
    // The signature in zlib is (crc, buf, len), so main's function is called here under that signature.
    union
    {
        std::uint32_t (Obja9ac80::*member)(std::uint64_t);
        uLong (*function)(uLong, const Bytef *, uInt);
    } unit = {&Obja9ac80::Functiona9ac80};
    return unit.function(crc, buf, len);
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
