// Source exposure: mixed (the pinned image listing; community source LZ4 r131; r129, r130 and v1.7.3 looked at to tell the release).
// SPDX-License-Identifier: BSD-2-Clause (LZ4 and its xxHash, Copyright (c) 2011-2015, Yann Collet; full text: licenses/LZ4.txt)
// Code origin: adapted from lz4.h and lz4.c of LZ4 r131 (pinned revision below) and checked against the pinned image.
// BYTE, U16, U32, U64, LZ4_MEMORY_USAGE, LZ4_MAX_INPUT_SIZE, LZ4_COMPRESSBOUND, isize, LZ4_STREAMSIZE_U64, LZ4_STREAMSIZE, LZ4_STREAMDECODESIZE_U64: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// table, LZ4_stream_t, LZ4_streamDecode_t, FORCE_INLINE, expect, expr, value, likely, unlikely, MINMATCH, COPYLENGTH, LASTLITERALS, MFLIMIT, KB, MB, GB: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// MAXD_LOG, MAX_DISTANCE, ML_BITS, ML_MASK, RUN_BITS, RUN_MASK, STEPSIZE, LZ4_64bits, LZ4_isLittleEndian, i, c, one, LZ4_read16, memPtr, val16: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// LZ4_writeLE16, p, LZ4_read32, val32, LZ4_read64, val64, LZ4_read_ARCH, LZ4_copy8, dstPtr, srcPtr, LZ4_wildCopy, dstEnd, d, s, e, LZ4_NbCommonBytes: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// val, r, noDict, withPrefix64k, usingExtDict, dict_directive, externalDict, extDictSize, prefixEnd, prefixSize, LZ4_streamDecode_t_internal: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// LZ4_HASHLOG, byPtr, byU32, byU16, tableType_t, LZ4_hashSequence, sequence, tableType, prime5bytes, LZ4_hashSequence64, hashLog, hashMask: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// LZ4_hashSequenceT, LZ4_hashPosition, LZ4_putPositionOnHash, h, tableBase, srcBase, hashTable, MEM_INIT, LZ4_compress_destSize, src, dst, srcSizePtr: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// targetDstSize, LZ4_compress_fast, source, dest, inputSize, maxOutputSize, acceleration, LZ4_compress_fast_continue, LZ4_stream: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// LZ4_compress_fast_extState, state, LZ4_compress_fast_force, LZ4_compress_forceExtDict, LZ4_dict, LZ4_create, inputBuffer, LZ4_createStreamDecode: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// LZ4_loadDict, dictionary, dictSize, LZ4_resetStreamState, LZ4_saveDict, safeBuffer, LZ4_setStreamDecode, LZ4_streamDecode, LZ4_slideInputBuffer: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// notLimited, noLimit, limitedOutput, limitedOutput_directive: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// LZ4_Data: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
#pragma once

#include <cstdlib>
#include <cstring>
#include <intrin.h>

// Basic types of lz4.c, lz4frame.c and xxhash.c.
typedef unsigned char       BYTE;
typedef unsigned short      U16;
typedef unsigned int        U32;
typedef unsigned long long  U64;

// The output limit of both compressors. lz4.c and lz4hc.c each define this type, as { notLimited, limitedOutput } and
// { noLimit, limitedOutput }; it is declared here once, with the names of both.
typedef enum { notLimited = 0, noLimit = 0, limitedOutput = 1 } limitedOutput_directive;

// Sizes from lz4.h: memory use as a power of two, the largest input, the worst output, the public states.
#define LZ4_MEMORY_USAGE 14
#define LZ4_MAX_INPUT_SIZE        0x7E000000
#define LZ4_COMPRESSBOUND(isize)  ((unsigned)(isize) > (unsigned)LZ4_MAX_INPUT_SIZE ? 0 : (isize) + ((isize)/255) + 16)
#define LZ4_STREAMSIZE_U64 ((1 << (LZ4_MEMORY_USAGE-3)) + 4)
#define LZ4_STREAMSIZE     (LZ4_STREAMSIZE_U64 * sizeof(long long))
#define LZ4_STREAMDECODESIZE_U64  4

// Public states: only their size counts for a caller.
typedef struct { long long table[LZ4_STREAMSIZE_U64]; } LZ4_stream_t;
typedef struct { unsigned long long table[LZ4_STREAMDECODESIZE_U64]; } LZ4_streamDecode_t;

static_assert(sizeof(LZ4_stream_t) == 0x4020, "LZ4_stream_t size");
static_assert(sizeof(LZ4_streamDecode_t) == 0x20, "LZ4_streamDecode_t size");

// Upstream forces its big functions into their callers, so that each caller gets a version for its constant arguments.
#  define FORCE_INLINE static __forceinline

// Hints for other compilers, without effect here.
#  define expect(expr,value)    (expr)
#define likely(expr)     expect((expr) != 0, 1)
#define unlikely(expr)   expect((expr) != 0, 0)

// Constants of the block format.
#define MINMATCH 4
#define COPYLENGTH 8
#define LASTLITERALS 5
#define MFLIMIT (COPYLENGTH+MINMATCH)
#define KB *(1 <<10)
#define MB *(1 <<20)
#define GB *(1U<<30)
#define MAXD_LOG 16
#define MAX_DISTANCE ((1 << MAXD_LOG) - 1)
#define ML_BITS  4
#define ML_MASK  ((1U<<ML_BITS)-1)
#define RUN_BITS (8-ML_BITS)
#define RUN_MASK ((1U<<RUN_BITS)-1)

// Width of one step when two places are compared.
static const size_t STEPSIZE = sizeof(size_t);

/* Tells whether the build has 64-bit pointers. */
// lz4.c:136, inlined by its callers; not compared by itself
static inline unsigned LZ4_64bits(void) { return sizeof(void*)==8; }

/* Tells whether the machine stores the low byte first. */
// lz4.c:138, inlined by its callers; not compared by itself
static inline unsigned LZ4_isLittleEndian(void)
{
    const union { U32 i; BYTE c[4]; } one = { 1 };   /* don't use static : performance detrimental  */
    return one.c[0];
}

/* Reads 16 bits from an address that need not be aligned. */
// lz4.c:145, inlined by its callers; not compared by itself
static inline U16 LZ4_read16(const void* memPtr)
{
    U16 val16;
    memcpy(&val16, memPtr, 2);
    return val16;
}

/* Writes 16 bits with the low byte first. */
// lz4.c:165, inlined by its callers; not compared by itself
static inline void LZ4_writeLE16(void* memPtr, U16 value)
{
    if (LZ4_isLittleEndian())
    {
        memcpy(memPtr, &value, 2);
    }
    else
    {
        BYTE* p = (BYTE*)memPtr;
        p[0] = (BYTE) value;
        p[1] = (BYTE)(value>>8);
    }
}

/* Reads 32 bits from an address that need not be aligned. */
// lz4.c:179, inlined by its callers; not compared by itself
static inline U32 LZ4_read32(const void* memPtr)
{
    U32 val32;
    memcpy(&val32, memPtr, 4);
    return val32;
}

/* Reads 64 bits from an address that need not be aligned. */
// lz4.c:186, inlined by its callers; not compared by itself
static inline U64 LZ4_read64(const void* memPtr)
{
    U64 val64;
    memcpy(&val64, memPtr, 8);
    return val64;
}

/* Reads as many bytes as a pointer has. */
// lz4.c:193, inlined by its callers; not compared by itself
static inline size_t LZ4_read_ARCH(const void* p)
{
    if (LZ4_64bits())
        return (size_t)LZ4_read64(p);
    else
        return (size_t)LZ4_read32(p);
}

/* Copies 8 bytes. */
// lz4.c:204, inlined by its callers; not compared by itself
static inline void LZ4_copy8(void* dstPtr, const void* srcPtr) { memcpy(dstPtr, srcPtr, 8); }

/* Copies in steps of 8 bytes and may write a few bytes past the end. */
// lz4.c:207, inlined by its callers; not compared by itself
static inline void LZ4_wildCopy(void* dstPtr, const void* srcPtr, void* dstEnd)
{
    BYTE* d = (BYTE*)dstPtr;
    const BYTE* s = (const BYTE*)srcPtr;
    BYTE* e = (BYTE*)dstEnd;
    do { LZ4_copy8(d,s); d+=8; s+=8; } while (d<e);
}

/* Counts the equal bytes at the low end of two words, given their difference. */
// lz4.c:248, inlined by its callers; not compared by itself
static inline unsigned LZ4_NbCommonBytes (register size_t val)
{
    if (LZ4_isLittleEndian())
    {
        if (LZ4_64bits())
        {
            unsigned long r = 0;
            _BitScanForward64( &r, (U64)val );   // the intrinsic that upstream takes for this compiler
            return (int)(r>>3);
        }
        else /* 32 bits */
        {
            unsigned long r;
            _BitScanForward( &r, (U32)val );   // the intrinsic that upstream takes for this compiler
            return (int)(r>>3);
        }
    }
    else   /* Big Endian CPU */
    {
        if (LZ4_64bits())
        {
            unsigned long r = 0;
            _BitScanReverse64( &r, val );   // the intrinsic that upstream takes for this compiler
            return (unsigned)(r>>3);
        }
        else /* 32 bits */
        {
            unsigned long r = 0;
            _BitScanReverse( &r, (unsigned long)val );   // the intrinsic that upstream takes for this compiler
            return (unsigned)(r>>3);
        }
    }
}

// How the dictionary of a block is reached.
typedef enum { noDict = 0, withPrefix64k, usingExtDict } dict_directive;

// What stands inside the state of a decompression.
typedef struct
{
    const BYTE* externalDict;
    size_t extDictSize;
    const BYTE* prefixEnd;
    size_t prefixSize;
} LZ4_streamDecode_t_internal;

// The hash table of the plain compressor: its size, and what an entry holds.
#define LZ4_HASHLOG   (LZ4_MEMORY_USAGE-2)
typedef enum { byPtr, byU32, byU16 } tableType_t;

/* Hash of 4 bytes. */
// lz4.c:381, inlined by its callers; not compared by itself
static inline U32 LZ4_hashSequence(U32 sequence, tableType_t const tableType)
{
    if (tableType == byU16)
        return (((sequence) * 2654435761U) >> ((MINMATCH*8)-(LZ4_HASHLOG+1)));
    else
        return (((sequence) * 2654435761U) >> ((MINMATCH*8)-LZ4_HASHLOG));
}

// Factor of the 5-byte hash.
static const U64 prime5bytes = 889523592379ULL;

/* Hash of 5 bytes, for 64-bit builds. */
// lz4.c:390, inlined by its callers; not compared by itself
static inline U32 LZ4_hashSequence64(size_t sequence, tableType_t const tableType)
{
    const U32 hashLog = (tableType == byU16) ? LZ4_HASHLOG+1 : LZ4_HASHLOG;
    const U32 hashMask = (1<<hashLog) - 1;
    return ((sequence * prime5bytes) >> (40 - hashLog)) & hashMask;
}

/* Picks the hash that fits the size of a pointer. */
// lz4.c:397, inlined by its callers; not compared by itself
static inline U32 LZ4_hashSequenceT(size_t sequence, tableType_t const tableType)
{
    if (LZ4_64bits())
        return LZ4_hashSequence64(sequence, tableType);
    return LZ4_hashSequence((U32)sequence, tableType);
}

/* Hash of the bytes at a position. */
// lz4.c:404, inlined by its callers; not compared by itself
static inline U32 LZ4_hashPosition(const void* p, tableType_t tableType) { return LZ4_hashSequenceT(LZ4_read_ARCH(p), tableType); }

/* Stores a position in the hash table under a known hash, in the form that the table type asks for. */
// lz4.c:406, inlined by its callers; not compared by itself
static inline void LZ4_putPositionOnHash(const BYTE* p, U32 h, void* tableBase, tableType_t const tableType, const BYTE* srcBase)
{
    switch (tableType)
    {
    case byPtr: { const BYTE** hashTable = (const BYTE**)tableBase; hashTable[h] = p; return; }
    case byU32: { U32* hashTable = (U32*) tableBase; hashTable[h] = (U32)(p-srcBase); return; }
    case byU16: { U16* hashTable = (U16*) tableBase; hashTable[h] = (U16)(p-srcBase); return; }
    }
}

// Clearing of memory, under upstream's name.
#define MEM_INIT       memset

// Functions of lz4.c that the image has at these addresses.
int LZ4_compress_destSize(const char* src, char* dst, int* srcSizePtr, int targetDstSize);  // at 0x15aee50
int LZ4_compress_fast(const char* source, char* dest, int inputSize, int maxOutputSize, int acceleration);  // at 0x15af580
int LZ4_compress_fast_continue(LZ4_stream_t* LZ4_stream, const char* source, char* dest, int inputSize, int maxOutputSize, int acceleration);  // at 0x15af5e0
int LZ4_compress_fast_extState(void* state, const char* source, char* dest, int inputSize, int maxOutputSize, int acceleration);  // at 0x15b0a70
int LZ4_compress_fast_force(const char* source, char* dest, int inputSize, int maxOutputSize, int acceleration);  // at 0x15b1a70
int LZ4_compress_forceExtDict(LZ4_stream_t* LZ4_dict, const char* source, char* dest, int inputSize);  // at 0x15b2280
void* LZ4_create(char* inputBuffer);  // at 0x15b29a0
LZ4_streamDecode_t* LZ4_createStreamDecode(void);  // at 0x15b2a30
int LZ4_loadDict(LZ4_stream_t* LZ4_dict, const char* dictionary, int dictSize);  // at 0x15b6000
int LZ4_resetStreamState(void* state, char* inputBuffer);  // at 0x15b6210
int LZ4_saveDict(LZ4_stream_t* LZ4_dict, char* safeBuffer, int dictSize);  // at 0x15b6260
int LZ4_setStreamDecode(LZ4_streamDecode_t* LZ4_streamDecode, const char* dictionary, int dictSize);  // at 0x15b62d0
char* LZ4_slideInputBuffer(void* LZ4_Data);  // at 0x15b6310
