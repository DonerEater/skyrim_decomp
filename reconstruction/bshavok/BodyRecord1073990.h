// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BodyRecord1073990, unk00, unk10, unk20, name, unk38: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include "../bscore/BSFixedString.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A record of 0x40 bytes with a name, presumably a transform in three vectors before it.
struct BodyRecord1073990
{
    BodyRecord1073990(const BodyRecord1073990& a_other);             // compared: 0x1073990
    BodyRecord1073990& operator=(const BodyRecord1073990& a_other);  // compared: 0x10739e0

    __m128        unk00;  // 00
    __m128        unk10;  // 10
    __m128        unk20;  // 20
    BSFixedString name;   // 30
    std::uint16_t unk38;  // 38
};
static_assert(sizeof(BodyRecord1073990) == 0x40, "BodyRecord1073990 size");
