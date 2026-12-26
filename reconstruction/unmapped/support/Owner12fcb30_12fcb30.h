// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner12fcb30, HasValue, Value12fcb30, a_key, unk00, value, values: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <map>

struct Value12fcb30
{
    std::uint64_t unk00;  // 00
};

class Owner12fcb30
{
public:
    // Tells whether a key has a value.
    bool HasValue(int a_key) const;  // compared: 0x12fcb30

    std::uint8_t                unk00[0x1878];  // 0000
    std::map<int, Value12fcb30> values;         // 1878
};
