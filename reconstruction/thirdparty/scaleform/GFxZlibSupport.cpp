// Source exposure: mixed (CrashLogger PDB names through GFxZlibSupport; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x117e400 GFxZlibSupport::Func3
// CI hash: 0x117e400 ?Func3@GFxZlibSupport@@QEAAXPEAUStreamBuffer@@PEAXI@Z
// Adapted bodies: none.
#include "GFxZlibSupport.h"

// Decompresses zlib data from a_stream into a_dst and rewinds any unused buffered input.
void GFxZlibSupport::Func3(StreamBuffer* a_stream, void* a_dst, std::uint32_t a_dstSize)
{
    z_stream     strm;
    std::uint8_t buf[0x20];

    int err = InitZlibStream_117e400(&strm, this, a_dst, a_dstSize);
    if (err != Z_OK_117e400) {
        LogZlibError_117e400(a_stream, kStr_117e400_init, err);
        return;
    }

    for (;;) {
        strm.next_in = buf;
        strm.avail_in = static_cast<uInt>(ReadStream_117e400(a_stream, buf, sizeof(buf)));
        err = inflate_117e400(&strm, Z_SYNC_FLUSH);
        if (err == Z_STREAM_END_117e400) {
            break;
        }
        if (err != Z_OK_117e400) {
            LogZlibError_117e400(a_stream, kStr_117e400_inflate, err);
            if (strm.avail_in != 0) {
                SetStreamPosition(a_stream, a_stream->basePosition - a_stream->filled + a_stream->cursor - static_cast<std::int32_t>(strm.avail_in));
            }
            break;
        }
    }

    if (strm.avail_in != 0) {
        SetStreamPosition(a_stream, a_stream->basePosition - a_stream->filled + a_stream->cursor - static_cast<std::int32_t>(strm.avail_in));
    }

    err = inflateEnd_117e400(&strm);
    if (err != Z_OK_117e400) {
        LogZlibError_117e400(a_stream, kStr_117e400_end, err);
    }
}
