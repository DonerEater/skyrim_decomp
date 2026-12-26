// Source exposure: mixed (the pinned image listing; through AutoMemContext.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xce1860 BSLog::PrintFor
// CI hash: 0xce1860 ?PrintFor@BSLog@@SAXIPEBDZZ
// Adapted bodies: none
#include "BSLog_ce1860.h"

// Prints a formatted line with the memory context of a channel.
void BSLog::PrintFor(std::uint32_t a_channel, const char* a_format, ...)
{
    AutoMemContext context(a_channel);
    std::va_list   arguments;
    va_start(arguments, a_format);
    BSLogSink::Get()->Print(a_format, arguments);
    va_end(arguments);
}
