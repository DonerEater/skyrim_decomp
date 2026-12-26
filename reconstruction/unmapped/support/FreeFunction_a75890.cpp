// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa75890 Functiona75890
// Adapted bodies: none.
#include "FreeFunction_a75890.h"

#include <cstring>

// guess: reads up to a_count bytes from the stream buffer or fallback reader, returning bytes read.
std::int64_t Functiona75890(Streama75890* a_stream, void* a_dst, std::int64_t a_count)
{
    if (a_stream->hook68 != nullptr) {
        return g_importHooka75890(a_stream, a_dst, a_count);
    }

    const std::int64_t initialCount = a_count;
    std::int64_t avail = g_importAvailablea75890(a_stream);
    if (a_count > 0) {
        if (avail > 0) {
            if (a_count < avail) {
                avail = a_count;
            }
            std::memcpy(a_dst, g_importReadPtra75890(a_stream), static_cast<std::size_t>(avail));
            a_dst = static_cast<std::uint8_t*>(a_dst) + avail;
            a_count -= avail;
            g_importAdvancea75890(a_stream, static_cast<std::int32_t>(avail));
        }
        if (a_count > 0 && a_stream->file80 != nullptr) {
            Calleea74e00(a_stream);
            a_count -= g_importFreada75890(a_dst, 1, a_count, a_stream->file80);
        }
    }
    return initialCount - a_count;
}
