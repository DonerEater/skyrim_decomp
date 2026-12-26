// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x128dab0 Function128dab0
// CI hash: 0x128dab0 ?Function128dab0@@YAXIIPEBD@Z
// Adapted bodies: none.
#include "FreeFunction_128dab0.h"

// Passes a line to the log.
inline void WriteLine128dab0(std::uint32_t a_area, std::uint32_t a_level, const char* a_text)
{
    g_logSink3351380->Write(a_area, a_level, a_text);
}

// Formats a line and passes it to the log.
void Function128dab0(std::uint32_t a_area, std::uint32_t a_level, const char* a_format)
{
    char text[0x800];
    Format128f120(text, sizeof(text), a_format, sizeof(text));
    WriteLine128dab0(a_area, a_level, text);
}
