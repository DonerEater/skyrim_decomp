// Source exposure: mixed (the pinned image listing; the included header bshavok/hkVector4.h, which draws on CommonLibSSE-NG declarations, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc4e150 ReadPackedPointsc4e150
// CI hash: 0xc4e150 ?ReadPackedPointsc4e150@@YAXAEAPEBEHHHHPEAUhkVector4@@@Z
// Adapted bodies: none.
// std::int32_t, std::uint8_t: the standard library's own names
#include "FreeFunction_c4e150.h"

// guess: reads the control points that one span of a spline needs. a_data is first aligned for the format and at the end
// moved past all a_lastPoint + 1 packed points. In between, the a_degree + 1 points from number a_span - a_degree on are
// unpacked into a_points; none when a_degree is negative.
void ReadPackedPointsc4e150(const std::uint8_t*& a_data, std::int32_t a_format, std::int32_t a_lastPoint, std::int32_t a_degree, std::int32_t a_span, hkVector4* a_points)
{
    AlignUpc4e150(a_data, g_alignments1a15d80[a_format]);
    const std::int32_t size = g_sizes1a15d98[a_format];
    for (std::int32_t i = 0; i <= a_degree; ++i) {
        g_unpackers20c8560[a_format](&a_data[(i + a_span - a_degree) * size], &a_points[i]);
    }
    a_data += (a_lastPoint + 1) * size;
}
