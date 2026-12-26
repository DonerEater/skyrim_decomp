// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xabd370 Tracker_abd370::DumpAlloc
// Adapted bodies: none
#include "Tracker_abd370.h"

// Writes type name, address, size, and stack trace for a_info into a_stream.
void Tracker_abd370::DumpAlloc(const AllocInfo_abd370& a_info, Stream_abd370& a_stream) const
{
    a_stream.WriteText(g_strAlloc_abd370);
    if (const TypeNode_abd370* node = FindType(a_info.ptr)) {
        if (node->name) {
            a_stream.WriteText(node->name);
        } else {
            a_stream.WriteText(g_strUnknown_abd370);
        }
        a_stream.WriteText(g_strAt_abd370);
    }

    {
        SizeFormat_abd370 fmt;
        fmt.size = a_info.size;
        fmt.flags = 0;
        a_stream.WritePtr(a_info.ptr).WriteText(g_strSize_abd370).WriteSize(fmt).WriteText(g_strNewline_abd370);
    }
    traceDb.PrintTrace(a_info.traceId, a_stream);
}
