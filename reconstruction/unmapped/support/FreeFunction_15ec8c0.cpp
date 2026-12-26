// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x15ec8c0 Function15ec8c0
// Adapted bodies: none
#include "FreeFunction_15ec8c0.h"

// Formats a byte count using the largest unit > 1, appending the unit suffix.
void Function15ec8c0(std::string& a_text, float a_kb, float a_mb, float a_gb, float a_tb, std::uint32_t a_bytes)
{
    const char* suffix = nullptr;
    std::size_t len = 0;
    if (a_tb > 1.0f) {
        FormatFloat15ec8c0(a_text, a_tb, 3);
        suffix = kUnitTB15ec8c0;
        len = 3;
    } else if (a_gb > 1.0f) {
        FormatFloat15ec8c0(a_text, a_gb, 3);
        suffix = kUnitGB15ec8c0;
        len = 3;
    } else if (a_mb > 1.0f) {
        FormatFloat15ec8c0(a_text, a_mb, 3);
        suffix = kUnitMB15ec8c0;
        len = 3;
    } else if (a_kb > 1.0f) {
        FormatFloat15ec8c0(a_text, a_kb, 2);
        suffix = kUnitKB15ec8c0;
        len = 3;
    } else {
        FormatUint15ec8c0(a_text, a_bytes);
        suffix = kUnitBytes15ec8c0;
        len = 6;
    }
    a_text.append(suffix, len);
}
