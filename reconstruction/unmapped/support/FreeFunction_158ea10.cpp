// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x158ea10 Function158ea10
// CI hash: 0x158ea10 ?Function158ea10@@YAII@Z
// Adapted bodies: none.
#include "FreeFunction_158ea10.h"

// Reduces the technique of a utility shader pass to the flags that select its shader.
std::uint32_t Function158ea10(std::uint32_t a_technique)
{
    const std::uint32_t masked = a_technique & (kFlag14 | kFlag16);
    std::uint32_t result;
    if (masked != (kFlag14 | kFlag16) &&
        ((a_technique & (kFlag14 | kFlag29)) == kFlag14 || (a_technique & (kFlag13 | kFlags21To24)) == kFlag13) &&
        (a_technique & kFlag7) == 0 &&
        masked != kFlag16) {
        result = kFlag13;
    } else {
        result = a_technique & ~kIgnoredFlags;
        const bool hasFlags21To24 = (result & kFlags21To24) != 0;
        const bool hasFlag13 = (result & kFlag13) != 0;
        if (hasFlags21To24 && hasFlag13) {
            result = (result & (kFlags21To24 | kFlag8)) | kFlag13 | kFlag1;
            if (g_unk20d6840 == 1) {
                result |= kFlag17;
            } else if (g_unk20d6840 == 2) {
                result |= kFlag18;
            } else if (g_unk20d6840 == 3) {
                result |= kFlag19;
            } else if (g_unk20d6840 == 4) {
                result |= kFlag20;
            }
        }
    }
    return result;
}
