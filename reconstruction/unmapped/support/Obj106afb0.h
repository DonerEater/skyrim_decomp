// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj106afb0, Data106afb0: STANDIN GUESS(low); neither class is identified, nothing in the image refers to the function
// Obj106afb0::Function106afb0, Obj106afb0::unk00, Obj106afb0::unk10, Data106afb0::unk00, Data106afb0::unk94: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The object the owner points to; only one number of it is read.
struct Data106afb0
{
    std::uint8_t unk00[0x94];  // 00
    float        unk94;        // 94
};
static_assert(offsetof(Data106afb0, unk94) == 0x94, "Data106afb0::unk94 offset");

// A partial view of the class that owns the function.
class Obj106afb0
{
public:
    bool Function106afb0() const;  // compared: 0x106afb0

    std::uint8_t       unk00[0x10];  // 00
    const Data106afb0* unk10;        // 10
};
static_assert(offsetof(Obj106afb0, unk10) == 0x10, "Obj106afb0::unk10 offset");
