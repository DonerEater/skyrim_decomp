// Source exposure: mixed (CrashLogger PDB names through GFxZlibSupport; community headers through included zlib and Scaleform headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxZlibSupport, GFxZlibSupport::Func3: CRASHLOGGER_PDB(59818@2026.10.24)
// StreamBuffer, SetStreamPosition: from FreeFunction_d79cc0.h, labelled there
// z_stream, z_streamp, uInt, Z_SYNC_FLUSH: from unmapped/support/FreeFunction_a9a030.h, labelled there
// Z_OK_117e400, Z_STREAM_END_117e400, inflate_117e400, inflateEnd_117e400, InitZlibStream_117e400, ReadStream_117e400, LogZlibError_117e400, kStr_117e400_init, kStr_117e400_inflate, kStr_117e400_end: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_a9a030.h"
#include "FreeFunction_d79cc0.h"

extern const char kStr_117e400_init[];     // data at 0x141a9c628
extern const char kStr_117e400_inflate[];  // data at 0x141a9c660
extern const char kStr_117e400_end[];      // data at 0x141a9c698

enum
{
    Z_OK_117e400         = 0,
    Z_STREAM_END_117e400 = 1
};

class GFxZlibSupport;

int InitZlibStream_117e400(z_streamp a_strm, GFxZlibSupport* a_support, void* a_dst, std::uint32_t a_dstSize);  // callee at 0x11964c0
std::int32_t ReadStream_117e400(StreamBuffer* a_stream, void* a_buf, std::int32_t a_size);                      // callee at 0xd798a0
int inflate_117e400(z_streamp a_strm, int a_flush);                                                            // callee at 0xa95710
int inflateEnd_117e400(z_streamp a_strm);                                                                      // callee at 0xa96fb0
void LogZlibError_117e400(StreamBuffer* a_stream, const char* a_fmt, ...);                                     // callee at 0xd63480

class GFxZlibSupport
{
public:
    // Decompresses zlib data from a_stream into a_dst and rewinds any unused buffered input.
    void Func3(StreamBuffer* a_stream, void* a_dst, std::uint32_t a_dstSize);  // compared: 0x117e400
};
