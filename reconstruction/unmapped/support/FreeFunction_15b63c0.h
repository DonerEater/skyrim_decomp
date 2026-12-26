// Source exposure: mixed (the pinned image listing; community source LZ4 r131).
// SPDX-License-Identifier: BSD-2-Clause (LZ4 and its xxHash, Copyright (c) 2011-2015, Yann Collet; full text: licenses/LZ4.txt)
// Code origin: adapted from lz4hc.h and lz4hc.c of LZ4 r131 (pinned revision below) and checked against the pinned image.
// LZ4_STREAMHCSIZE, LZ4_STREAMHCSIZE_SIZET, table, LZ4_streamHC_t, LZ4_compressHC2, src, dst, srcSize, cLevel, LZ4_compress_HC, maxDstSize: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// compressionLevel, LZ4_compress_HC_continue, LZ4_streamHCPtr, source, dest, inputSize, maxOutputSize, LZ4_compress_HC_extStateHC, state, LZ4_createHC: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// inputBuffer, LZ4_loadDictHC, dictionary, dictSize, LZ4_resetStreamStateHC, LZ4_saveDictHC, safeBuffer: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
#pragma once

#include <cstddef>

// Public state of the compressor with high ratio: only its size counts for a caller.
#define LZ4_STREAMHCSIZE        262192
static const size_t LZ4_STREAMHCSIZE_SIZET = LZ4_STREAMHCSIZE / sizeof(size_t);
typedef struct { size_t table[LZ4_STREAMHCSIZE_SIZET]; } LZ4_streamHC_t;

static_assert(sizeof(LZ4_streamHC_t) == 0x40030, "LZ4_streamHC_t size");

// Functions of lz4hc.c that the image has at these addresses.
int LZ4_compressHC2(const char* src, char* dst, int srcSize, int cLevel);  // at 0x15b7d90
int LZ4_compress_HC(const char* src, char* dst, int srcSize, int maxDstSize, int compressionLevel);  // at 0x15b81d0
int LZ4_compress_HC_continue(LZ4_streamHC_t* LZ4_streamHCPtr, const char* source, char* dest, int inputSize, int maxOutputSize);  // at 0x15b8230, not reconstructed here
int LZ4_compress_HC_extStateHC(void* state, const char* src, char* dst, int srcSize, int maxDstSize, int compressionLevel);  // at 0x15b82a0
void* LZ4_createHC(char* inputBuffer);  // at 0x15b8380
int LZ4_loadDictHC(LZ4_streamHC_t* LZ4_streamHCPtr, const char* dictionary, int dictSize);  // at 0x15b8480
int LZ4_resetStreamStateHC(void* state, char* inputBuffer);  // at 0x15b85c0
int LZ4_saveDictHC(LZ4_streamHC_t* LZ4_streamHCPtr, char* safeBuffer, int dictSize);  // at 0x15b8660
