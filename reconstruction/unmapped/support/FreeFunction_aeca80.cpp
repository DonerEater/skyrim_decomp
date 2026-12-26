// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xaeca80 Functionaeca80
// Adapted bodies: none
// Functionaeca80, Entry_aeca80, g_default_aeca80, CopyEntries_aeca80: GUESS(low) STANDIN
#include "FreeFunction_aeca80.h"

// Copies count default 6-byte entries into dst and patches specific slot indices when within count.
void Functionaeca80(
    std::uint32_t v0,
    std::uint32_t v1,
    std::uint32_t v2,
    std::uint32_t v3,
    std::uint16_t v4,
    std::int32_t count,
    Entry_aeca80* dst)
{
    (void)v3;
    CopyEntries_aeca80(dst, g_default_aeca80, count * 6);
    if (count > 2) {
        dst[2].a_00 = static_cast<std::uint16_t>(v0);
    }
    if (count > 3) {
        dst[3].a_00 = v4;
    }
    if (count > 4) {
        dst[4].a_00 = static_cast<std::uint16_t>(v1);
    }
    if (count > 6) {
        dst[6].a_00 = static_cast<std::uint16_t>(v1);
    }
    if (count > 8) {
        dst[8].a_00 = static_cast<std::uint16_t>(v1);
    }
    if (count > 9) {
        dst[9].a_00 = static_cast<std::uint16_t>(v1);
    }
    if (count > 10) {
        dst[10].a_00 = static_cast<std::uint16_t>(v2);
    }
}
