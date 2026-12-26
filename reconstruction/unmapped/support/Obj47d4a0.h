// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Obj47d4a0, Obj47d4a0::Obj47d4a0, unk04, unk08: GUESS(low) STANDIN; the owner class and the fields are not identified
// ObjectRefHandle, bits, handle: GUESS(low) STANDIN; a guess from the merged constructor at 0x47d4c0 next to it, whose object also starts with a handle
#pragma once

#include <cstddef>
#include <cstdint>

// A reference handle that starts empty.
struct ObjectRefHandle
{
    // Names no reference.
    ObjectRefHandle() : bits(0) {}

    std::uint32_t bits;  // 00
};

class Obj47d4a0
{
public:
    Obj47d4a0();  // compared: 0x47d4a0

    ObjectRefHandle handle;  // 00
    std::int32_t    unk04;   // 04
    void*           unk08;   // 08
};
static_assert(offsetof(Obj47d4a0, unk08) == 0x8, "Obj47d4a0::unk08 offset");
static_assert(sizeof(Obj47d4a0) == 0x10, "Obj47d4a0 size");
