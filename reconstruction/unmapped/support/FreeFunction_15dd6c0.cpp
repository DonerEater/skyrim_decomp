// Source exposure: mixed (the pinned image listing; unmapped/support/FreeFunction_15dd670.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the reader is that of unmapped/support/FreeFunction_15dd670.h.
// 0x15dd6c0 Function15dd6c0
// CI hash: 0x15dd6c0 ?Function15dd6c0@@YAIPEAUReader15dd670@@H@Z
// Adapted bodies: none.
// std::int32_t, std::uint32_t: the standard library's own names
#include "FreeFunction_15dd6c0.h"

#include <intrin.h>

// The lowest n bits set, for n from 0 to 16.
static const std::uint32_t kBitMasks15dd6c0[17] = {
    0x0000, 0x0001, 0x0003, 0x0007, 0x000F, 0x001F, 0x003F, 0x007F, 0x00FF,
    0x01FF, 0x03FF, 0x07FF, 0x0FFF, 0x1FFF, 0x3FFF, 0x7FFF, 0xFFFF
};

// guess: takes the next a_count bits, at most 16, from the reader and returns them, the first one highest. When the reader holds fewer
// bits than that, it is refilled first.
std::uint32_t Function15dd6c0(Reader15dd670* a_reader, std::int32_t a_count)
{
    if (a_reader->count4724 < a_count) {
        Function15dd8e0(a_reader);
    }
    // The next bits are the highest ones; the rotation brings them to the lowest place, where the mask cuts them out.
    const std::uint32_t rotated = _rotl(a_reader->bits4720, a_count);
    const std::uint32_t mask = kBitMasks15dd6c0[a_count];
    a_reader->bits4720 = rotated & ~mask;
    a_reader->count4724 -= a_count;
    return rotated & mask;
}
