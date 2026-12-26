// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner3e6510: GUESS(low) STANDIN
// Function3e6510, a_index, a_value, unk00, unk270: GUESS(low)
#pragma once

#include <cstdint>

class Owner3e6510
{
public:
    void Function3e6510(std::int32_t a_index, void* a_value);

    std::uint8_t unk00[0x270];  // 00
    void* unk270[1];  // 270; the length is unknown
};
