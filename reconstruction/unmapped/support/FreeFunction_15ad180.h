// Source exposure: mixed (the pinned image listing; community source LZ4 r131; names from the included FreeFunction_15ad400.h, FreeFunction_15b2a40.h, FreeFunction_15b85a0.h, Obj15b29f0.h, Obj15b6200.h, Obj15b8430.h and LeafForward15ae920.h, labelled there).
// SPDX-License-Identifier: BSD-2-Clause (LZ4 and its xxHash, Copyright (c) 2011-2015, Yann Collet; full text: licenses/LZ4.txt)
// Code origin: adapted from lz4frame.h and lz4frame.c of LZ4 r131 (pinned revision below) and checked against the pinned image.
// LZ4F_VERSION, LZ4_createStream, LZ4_createStreamHC, LZ4_resetStream, LZ4_stream, LZ4_resetStreamHC, LZ4_streamHCPtr, compressionLevel: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// LZ4F_compressBegin, compressionContext, dstBuffer, dstMaxSize, preferencesPtr, LZ4F_decompress, decompressionContext, dstSizePtr, srcBuffer: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// srcSizePtr, decompressOptionsPtr: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// member, function, address, LZ4F_decompress_safe_address: GUESS(low)
// LZ4_stream_t: from unmapped/support/FreeFunction_15aee50.h, labelled there
// LZ4_streamHC_t: from unmapped/support/FreeFunction_15b63c0.h, labelled there
// LZ4F_compressionContext_t, LZ4F_preferences_t, LZ4F_decompressionContext_t, LZ4F_decompressOptions_t: from unmapped/support/FreeFunction_15ad400.h, labelled there
// Obj15b29f0, Function15b29f0, Obj15b8430, Function15b8430, Obj15b6200, Function15b6200, Function15b85a0, TinyLeafObj15b85a0, LeafForward15ae920, Forward: from unmapped/support/Obj15b29f0.h and unmapped/support/Obj15b8430.h and unmapped/support/Obj15b6200.h and unmapped/support/FreeFunction_15b85a0.h and unmapped/leaves/LeafForward15ae920.h, labelled there
#pragma once

#include "FreeFunction_15ad400.h"
#include "FreeFunction_15b2a40.h"
#include "FreeFunction_15b85a0.h"
#include "Obj15b29f0.h"
#include "Obj15b6200.h"
#include "Obj15b8430.h"
#include "../leaves/LeafForward15ae920.h"

#include <cstdint>

// Version that a caller of lz4frame.h gives to the functions that make a context.
#define LZ4F_VERSION 100

// These functions have units of their own already, under names and with types made from their addresses. The adapters keep
// upstream's calls as they are and convert the types in one place. Three of them are member functions there, although
// upstream's take no object: their address is converted, because a member call would hand one over.
// Reserves and clears a stream.
static inline LZ4_stream_t* LZ4_createStream(void)
{
    union
    {
        std::uint64_t (Obj15b29f0::*member)();
        LZ4_stream_t* (*function)(void);
    } address = { &Obj15b29f0::Function15b29f0 };
    return address.function();
}

// Reserves a stream for the compressor with high ratio.
static inline LZ4_streamHC_t* LZ4_createStreamHC(void)
{
    union
    {
        void (Obj15b8430::*member)();
        LZ4_streamHC_t* (*function)(void);
    } address = { &Obj15b8430::Function15b8430 };
    return address.function();
}

// Clears a stream.
static inline void LZ4_resetStream(LZ4_stream_t* LZ4_stream)
{
    reinterpret_cast<Obj15b6200*>(LZ4_stream)->Function15b6200();
}

// Prepares a stream for the compressor with high ratio.
static inline void LZ4_resetStreamHC(LZ4_streamHC_t* LZ4_streamHCPtr, int compressionLevel)
{
    Function15b85a0(reinterpret_cast<TinyLeafObj15b85a0*>(LZ4_streamHCPtr), compressionLevel);
}

// The address of the plain decompressor in the form that takes a dictionary and ignores it. LZ4F_decompress picks between
// this one and LZ4_decompress_safe_usingDict.
static inline int (*LZ4F_decompress_safe_address())(const char*, char*, int, int, const char*, int)
{
    union
    {
        void* (LeafForward15ae920::*member)();
        int (*function)(const char*, char*, int, int, const char*, int);
    } address = { &LeafForward15ae920::Forward };
    return address.function;
}

// Functions of lz4frame.c that the image has at these addresses.
size_t LZ4F_compressBegin(LZ4F_compressionContext_t compressionContext, void* dstBuffer, size_t dstMaxSize, const LZ4F_preferences_t* preferencesPtr);  // at 0x15ad180
size_t LZ4F_decompress(LZ4F_decompressionContext_t decompressionContext, void* dstBuffer, size_t* dstSizePtr, const void* srcBuffer, size_t* srcSizePtr, const LZ4F_decompressOptions_t* decompressOptionsPtr);  // at 0x15ae000
