// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x128e540 Function128e540
// Adapted bodies: none.
#include "FreeFunction_128e540.h"

// Formats a wide log message with prefix and trailing newline, converts to UTF-8, and forwards to the log sink.
void Function128e540(
    std::uint32_t level,
    std::uint32_t channel,
    const wchar_t* prefix,
    std::size_t prefixLen,
    const wchar_t* fmt,
    std::va_list args)
{
    wchar_t wideBuf[0x800];
    CopyWide_128ef60(prefix, wideBuf, 0x800);
    int written = FormatWideV_128f180(wideBuf + prefixLen, 0x800 - prefixLen, fmt, args);
    std::size_t end = static_cast<std::size_t>(written) + prefixLen;
    if (end > 0x7FE) {
        end = 0x7FE;
    }
    wideBuf[end] = L'\n';
    wideBuf[end + 1] = L'\0';

    char utf8Buf[0x800];
    WideToUtf8_128f120(utf8Buf, 0x800, wideBuf, 0x800);

    g_logSink_3351380->Invoke(level, channel, utf8Buf);
}
