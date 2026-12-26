// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Buffer13463c0, Buffer1281e30: declared and labelled in the included headers
// Function1346a50, Owner1346a50, Lines1346a50, unk00, first, inlineText, second, lines: GUESS(low)
#pragma once

#include "Buffer1281e30.h"
#include "Buffer13463c0.h"

#include <cstddef>
#include <cstdint>

// Two growable buffers; the first one is followed by its room for text held in place.
struct Lines1346a50
{
    Buffer1281e30 first;             // 00
    char          inlineText[0x20];  // 20
    Buffer13463c0 second;            // 40
};
static_assert(offsetof(Lines1346a50, second) == 0x40, "Lines1346a50::second offset");

struct Owner1346a50
{
    std::uint64_t unk00[2];  // 00
    Lines1346a50  lines;     // 10
};
static_assert(offsetof(Owner1346a50, lines) == 0x10, "Owner1346a50::lines offset");

void Function1346a50(Owner1346a50* a_owner);  // compared: 0x1346a50
