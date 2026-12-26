// Source exposure: mixed (the pinned image listing; community source LZ4 r131; names from the included FreeFunction_15aee50.h, FreeFunction_15b63c0.h, FreeFunction_15b8770.h and Obj15b89e0.h, labelled there).
// SPDX-License-Identifier: BSD-2-Clause (LZ4 and its xxHash, Copyright (c) 2011-2015, Yann Collet; full text: licenses/LZ4.txt)
// Code origin: adapted from lz4frame.h, lz4frame_static.h and lz4frame.c of LZ4 r131 (pinned revision below) and checked against the pinned image. Changed: the list of errors written out, the old names of the enumerators left out.
// LZ4F_errorCode_t, LZ4F_OK_NoError, LZ4F_ERROR_GENERIC, LZ4F_ERROR_maxBlockSize_invalid, LZ4F_ERROR_headerVersion_wrong: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// LZ4F_ERROR_blockMode_invalid, LZ4F_ERROR_contentChecksumFlag_invalid, LZ4F_ERROR_compressionLevel_invalid, LZ4F_ERROR_srcSize_tooLarge: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// LZ4F_ERROR_blockChecksum_unsupported, LZ4F_ERROR_reservedFlag_set, LZ4F_ERROR_allocation_failed, LZ4F_ERROR_dstMaxSize_tooSmall: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// LZ4F_ERROR_frameHeader_incomplete, LZ4F_ERROR_frameType_unknown, LZ4F_ERROR_frameSize_wrong, LZ4F_ERROR_srcPtr_wrong, LZ4F_ERROR_decompressionFailed: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// LZ4F_ERROR_headerChecksum_invalid, LZ4F_ERROR_contentChecksum_invalid, LZ4F_ERROR_maxCode, LZ4F_errorCodes, LZ4F_default, LZ4F_max64KB, LZ4F_max256KB: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// LZ4F_max1MB, LZ4F_max4MB, LZ4F_blockSizeID_t, LZ4F_blockLinked, LZ4F_blockIndependent, LZ4F_blockMode_t, LZ4F_noContentChecksum: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// LZ4F_contentChecksumEnabled, LZ4F_contentChecksum_t, LZ4F_frame, LZ4F_skippableFrame, LZ4F_frameType_t, blockSizeID, blockMode, contentChecksumFlag: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// frameType, contentSize, reserved, LZ4F_frameInfo_t, frameInfo, compressionLevel, autoFlush, LZ4F_preferences_t, stableSrc, LZ4F_compressOptions_t: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// stableDst, LZ4F_decompressOptions_t, LZ4F_cctx_s, LZ4F_compressionContext_t, LZ4F_dctx_s, LZ4F_decompressionContext_t, _1BIT, _2BITS, _3BITS, _4BITS: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// LZ4F_MAGIC_SKIPPABLE_START, LZ4F_MAGICNUMBER, LZ4F_BLOCKUNCOMPRESSED_FLAG, LZ4F_BLOCKSIZEID_DEFAULT, minFHSize, maxFHSize, BHSize, minHClevel, prefs: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// version, cStage, maxBlockSize, maxBufferSize, tmpBuff, tmpIn, tmpInSize, totalInSize, xxh, lz4CtxPtr, lz4CtxLevel, LZ4F_cctx_t, dStage: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// frameRemainingSize, srcExpect, tmpInTarget, tmpOutBuffer, dict, dictSize, tmpOut, tmpOutSize, tmpOutStart, header, LZ4F_dctx_t, dstage_getHeader: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// dstage_storeHeader, dstage_getCBlockSize, dstage_storeCBlockSize, dstage_copyDirect, dstage_getCBlock, dstage_storeCBlock, dstage_decodeCBlock: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// dstage_decodeCBlock_intoDst, dstage_decodeCBlock_intoTmp, dstage_flushOut, dstage_getSuffix, dstage_storeSuffix, dstage_getSFrameSize: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// dstage_storeSFrameSize, dstage_skipSkippable, dStage_t, XXH32_reset, statePtr, seed, state, LZ4F_isError, code, LZ4F_getBlockSize, blockSizes: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// LZ4F_readLE32, srcPtr, value32, LZ4F_writeLE32, dstPtr, LZ4F_headerChecksum, length, LZ4F_optimalBSID, requestedBSID, srcSize, proposedBSID: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// LZ4F_compressBound, preferencesPtr, LZ4F_compressEnd, compressionContext, dstBuffer, dstMaxSize, compressOptionsPtr, LZ4F_compressFrameBound: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// LZ4F_compressUpdate, srcBuffer, LZ4F_createCompressionContext, LZ4F_compressionContextPtr, LZ4F_createDecompressionContext: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// LZ4F_decompressionContextPtr, versionNumber, LZ4F_decodeHeader, dctxPtr, srcVoidPtr, LZ4F_flush, LZ4F_freeDecompressionContext: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// LZ4F_decompressionContext, LZ4F_updateDict, dstSize, dstPtr0, withinTmp: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// U32, BYTE, U64, KB, MB: from unmapped/support/FreeFunction_15aee50.h, labelled there
// XXH32_state_t, XXH_errorcode, XXH32: from unmapped/support/FreeFunction_15b8770.h, labelled there
// Obj15b89e0, Function15b89e0: from unmapped/support/Obj15b89e0.h, labelled there
#pragma once

#include "FreeFunction_15aee50.h"
#include "FreeFunction_15b63c0.h"
#include "FreeFunction_15b8770.h"
#include "Obj15b89e0.h"

// Results: a size, or one of these errors as a negative number.
typedef size_t LZ4F_errorCode_t;
typedef enum
{
    LZ4F_OK_NoError,
    LZ4F_ERROR_GENERIC,
    LZ4F_ERROR_maxBlockSize_invalid,
    LZ4F_ERROR_blockMode_invalid,
    LZ4F_ERROR_contentChecksumFlag_invalid,
    LZ4F_ERROR_compressionLevel_invalid,
    LZ4F_ERROR_headerVersion_wrong,
    LZ4F_ERROR_blockChecksum_unsupported,
    LZ4F_ERROR_reservedFlag_set,
    LZ4F_ERROR_allocation_failed,
    LZ4F_ERROR_srcSize_tooLarge,
    LZ4F_ERROR_dstMaxSize_tooSmall,
    LZ4F_ERROR_frameHeader_incomplete,
    LZ4F_ERROR_frameType_unknown,
    LZ4F_ERROR_frameSize_wrong,
    LZ4F_ERROR_srcPtr_wrong,
    LZ4F_ERROR_decompressionFailed,
    LZ4F_ERROR_headerChecksum_invalid,
    LZ4F_ERROR_contentChecksum_invalid,
    LZ4F_ERROR_maxCode
} LZ4F_errorCodes;

// Fields of the frame header.
typedef enum {
    LZ4F_default=0,
    LZ4F_max64KB=4,
    LZ4F_max256KB=5,
    LZ4F_max1MB=6,
    LZ4F_max4MB=7
} LZ4F_blockSizeID_t;
typedef enum {
    LZ4F_blockLinked=0,
    LZ4F_blockIndependent
} LZ4F_blockMode_t;
typedef enum {
    LZ4F_noContentChecksum=0,
    LZ4F_contentChecksumEnabled
} LZ4F_contentChecksum_t;
typedef enum {
    LZ4F_frame=0,
    LZ4F_skippableFrame
} LZ4F_frameType_t;
typedef struct {
  LZ4F_blockSizeID_t     blockSizeID;
  LZ4F_blockMode_t       blockMode;
  LZ4F_contentChecksum_t contentChecksumFlag;
  LZ4F_frameType_t       frameType;
  unsigned long long     contentSize;
  unsigned               reserved[2];
} LZ4F_frameInfo_t;

// What the caller wants, and options of single calls.
typedef struct {
  LZ4F_frameInfo_t frameInfo;
  int      compressionLevel;
  unsigned autoFlush;
  unsigned reserved[4];
} LZ4F_preferences_t;
typedef struct {
  unsigned stableSrc;
  unsigned reserved[3];
} LZ4F_compressOptions_t;
typedef struct {
  unsigned stableDst;
  unsigned reserved[3];
} LZ4F_decompressOptions_t;

// Public names of the two contexts.
typedef struct LZ4F_cctx_s* LZ4F_compressionContext_t;
typedef struct LZ4F_dctx_s* LZ4F_decompressionContext_t;

// Parts of a byte, marks of the format, and the default block size.
#define _1BIT  0x01
#define _2BITS 0x03
#define _3BITS 0x07
#define _4BITS 0x0F
#define LZ4F_MAGIC_SKIPPABLE_START 0x184D2A50U
#define LZ4F_MAGICNUMBER 0x184D2204U
#define LZ4F_BLOCKUNCOMPRESSED_FLAG 0x80000000U
#define LZ4F_BLOCKSIZEID_DEFAULT LZ4F_max64KB

// Sizes of the frame header and of a block header, and the first level with high ratio.
static const size_t minFHSize = 7;
static const size_t maxFHSize = 15;
static const size_t BHSize = 4;
static const int    minHClevel = 3;

// What stands inside the two contexts.
typedef struct LZ4F_cctx_s
{
    LZ4F_preferences_t prefs;
    U32    version;
    U32    cStage;
    size_t maxBlockSize;
    size_t maxBufferSize;
    BYTE*  tmpBuff;
    BYTE*  tmpIn;
    size_t tmpInSize;
    U64    totalInSize;
    XXH32_state_t xxh;
    void*  lz4CtxPtr;
    U32    lz4CtxLevel;
} LZ4F_cctx_t;
typedef struct LZ4F_dctx_s
{
    LZ4F_frameInfo_t frameInfo;
    U32    version;
    U32    dStage;
    U64    frameRemainingSize;
    size_t maxBlockSize;
    size_t maxBufferSize;
    const BYTE* srcExpect;
    BYTE*  tmpIn;
    size_t tmpInSize;
    size_t tmpInTarget;
    BYTE*  tmpOutBuffer;
    const BYTE*  dict;
    size_t dictSize;
    BYTE*  tmpOut;
    size_t tmpOutSize;
    size_t tmpOutStart;
    XXH32_state_t xxh;
    BYTE   header[16];
} LZ4F_dctx_t;

// Stages of the decompression.
typedef enum { dstage_getHeader=0, dstage_storeHeader,
    dstage_getCBlockSize, dstage_storeCBlockSize,
    dstage_copyDirect,
    dstage_getCBlock, dstage_storeCBlock,
    dstage_decodeCBlock, dstage_decodeCBlock_intoDst,
    dstage_decodeCBlock_intoTmp, dstage_flushOut,
    dstage_getSuffix, dstage_storeSuffix,
    dstage_getSFrameSize, dstage_storeSFrameSize,
    dstage_skipSkippable
} dStage_t;

// The reset of the 32-bit hash has a unit of its own already, under a name made from its address: upstream's name for it,
// and the conversion of the types.
inline XXH_errorcode XXH32_reset(XXH32_state_t* statePtr, unsigned seed)
{
    Obj15b89e0* state = reinterpret_cast<Obj15b89e0*>(statePtr);
    return static_cast<XXH_errorcode>(state->Function15b89e0(seed));
}

/* Tells whether a result is an error code. */
// lz4frame.c:160, inlined by its callers; not compared by itself
inline unsigned LZ4F_isError(LZ4F_errorCode_t code)
{
    return (code > (LZ4F_errorCode_t)(-LZ4F_ERROR_maxCode));
}

/* Gives the size in bytes that belongs to a block size number. */
// lz4frame.c:176, inlined by its callers; not compared by itself
static inline size_t LZ4F_getBlockSize(unsigned blockSizeID)
{
    static const size_t blockSizes[4] = { 64 KB, 256 KB, 1 MB, 4 MB };

    if (blockSizeID == 0) blockSizeID = LZ4F_BLOCKSIZEID_DEFAULT;
    blockSizeID -= 4;
    if (blockSizeID > 3) return (size_t)-LZ4F_ERROR_maxBlockSize_invalid;
    return blockSizes[blockSizeID];
}

/* Reads 32 bits that are stored with the low byte first. */
// lz4frame.c:188, inlined by its callers; not compared by itself
static inline U32 LZ4F_readLE32 (const BYTE* srcPtr)
{
    U32 value32 = srcPtr[0];
    value32 += (srcPtr[1]<<8);
    value32 += (srcPtr[2]<<16);
    value32 += ((U32)srcPtr[3])<<24;
    return value32;
}

/* Writes 32 bits with the low byte first. */
// lz4frame.c:197, inlined by its callers; not compared by itself
static inline void LZ4F_writeLE32 (BYTE* dstPtr, U32 value32)
{
    dstPtr[0] = (BYTE)value32;
    dstPtr[1] = (BYTE)(value32 >> 8);
    dstPtr[2] = (BYTE)(value32 >> 16);
    dstPtr[3] = (BYTE)(value32 >> 24);
}

/* Checksum of the frame header: the second byte of its hash. */
// lz4frame.c:231, inlined by its callers; not compared by itself
static inline BYTE LZ4F_headerChecksum (const void* header, size_t length)
{
    U32 xxh = XXH32(header, length, 0);
    return (BYTE)(xxh >> 8);
}

/* Picks the smallest block size that holds the whole input, up to the requested one. */
// lz4frame.c:241, inlined by its callers; not compared by itself
static inline LZ4F_blockSizeID_t LZ4F_optimalBSID(const LZ4F_blockSizeID_t requestedBSID, const size_t srcSize)
{
    LZ4F_blockSizeID_t proposedBSID = LZ4F_max64KB;
    size_t maxBlockSize = 64 KB;
    while (requestedBSID > proposedBSID)
    {
        if (srcSize <= maxBlockSize)
            return proposedBSID;
        proposedBSID = (LZ4F_blockSizeID_t)((int)proposedBSID + 1);
        maxBlockSize <<= 2;
    }
    return requestedBSID;
}

// Functions of lz4frame.c that the image has at these addresses.
size_t LZ4F_compressBound(size_t srcSize, const LZ4F_preferences_t* preferencesPtr);  // at 0x15ad4c0
size_t LZ4F_compressEnd(LZ4F_compressionContext_t compressionContext, void* dstBuffer, size_t dstMaxSize, const LZ4F_compressOptions_t* compressOptionsPtr);  // at 0x15ad580
size_t LZ4F_compressFrameBound(size_t srcSize, const LZ4F_preferences_t* preferencesPtr);  // at 0x15ad8a0
size_t LZ4F_compressUpdate(LZ4F_compressionContext_t compressionContext, void* dstBuffer, size_t dstMaxSize, const void* srcBuffer, size_t srcSize, const LZ4F_compressOptions_t* compressOptionsPtr);  // at 0x15ad960
LZ4F_errorCode_t LZ4F_createCompressionContext(LZ4F_compressionContext_t* LZ4F_compressionContextPtr, unsigned version);  // at 0x15adc30
LZ4F_errorCode_t LZ4F_createDecompressionContext(LZ4F_decompressionContext_t* LZ4F_decompressionContextPtr, unsigned versionNumber);  // at 0x15adc80
size_t LZ4F_decodeHeader(LZ4F_dctx_t* dctxPtr, const void* srcVoidPtr, size_t srcSize);  // at 0x15adcd0
size_t LZ4F_flush(LZ4F_compressionContext_t compressionContext, void* dstBuffer, size_t dstMaxSize, const LZ4F_compressOptions_t* compressOptionsPtr);  // at 0x15ae930
LZ4F_errorCode_t LZ4F_freeDecompressionContext(LZ4F_decompressionContext_t LZ4F_decompressionContext);  // at 0x15aea90
void LZ4F_updateDict(LZ4F_dctx_t* dctxPtr, const BYTE* dstPtr, size_t dstSize, const BYTE* dstPtr0, unsigned withinTmp);  // at 0x15aebf0
