// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner12fca20, GetValue, Value12fca20, a_key, g_defaultValue3356650, unk00, value, values: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <map>

struct Value12fca20
{
    std::uint64_t unk00;  // 00
};

extern Value12fca20 g_defaultValue3356650;  // data at 0x3356650

class Owner12fca20
{
public:
    // Gives the value of a key, or the default one.
    const Value12fca20& GetValue(int a_key) const;  // compared: 0x12fca20

    std::uint8_t                unk00[0x1878];  // 0000
    std::map<int, Value12fca20> values;         // 1878
};
