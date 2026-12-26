// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xab2b50 TraceDb_ab2b50::PrintTrace
// Adapted bodies: none
#include "TraceDb_ab2b50.h"

// Formats the stack trace for a_traceId into a_stream, or logs a fallback message when a_traceId is negative.
void TraceDb_ab2b50::PrintTrace(std::int32_t a_traceId, Stream_ab2b50& a_stream) const
{
    if (a_traceId >= 0) {
        RefPtr_ab2b50 symbolizer(GetSymbolTable_ab2b50());
        symbolizer.ptr->RemoveReference();

        std::uint64_t frames[16];
        const std::int32_t count = GetTrace(a_traceId, frames, 16);
        symbolizer.ptr->DumpTrace(frames, count, &TraceCallback_ab2b50, &a_stream);
    } else {
        a_stream.WriteText(g_noStackText_ab2b50);
    }
}
