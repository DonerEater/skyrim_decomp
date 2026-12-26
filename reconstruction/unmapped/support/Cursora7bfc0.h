// Source exposure: binary-analysis (the pinned image listing only; no upstream source opened).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Cursora7bfc0, Positiona7bfc0, node, current, isNull, a_current: GUESS(low)
#pragma once

#include <cstddef>

// guess: a place in a container, held as one pointer.
struct Positiona7bfc0
{
    void* node;  // 00
};

// guess: a cursor that remembers whether it was given a place.
struct Cursora7bfc0
{
    explicit Cursora7bfc0(const Positiona7bfc0& a_current);  // compared: 0xa7bfc0

    Positiona7bfc0 current;  // 00
    bool isNull;            // 08
};
static_assert(offsetof(Cursora7bfc0, isNull) == 0x08, "isNull offset");
