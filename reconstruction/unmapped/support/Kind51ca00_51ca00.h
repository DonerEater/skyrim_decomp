// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Kind51ca00, Bit, GetGroup, kBit01, kBit02, kBit04, kBit08, kBit10, kBit20, value: GUESS(low)
#pragma once

#include <cstdint>

// One of six kinds, each with a bit of its own.
class Kind51ca00
{
public:
    enum Bit : std::uint32_t
    {
        kBit01 = 0x01,
        kBit02 = 0x02,
        kBit04 = 0x04,
        kBit08 = 0x08,
        kBit10 = 0x10,
        kBit20 = 0x20
    };

    // Gives the group that the kind belongs to.
    std::uint32_t GetGroup() const;  // compared: 0x51ca00

    std::uint32_t value;  // 00
};
