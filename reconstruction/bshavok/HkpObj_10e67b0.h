// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_10e67b0, NextIndex, unk00, totalIndices, unk2c, stripLengths, numStrips: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HkpObj_10e67b0
{
    std::int32_t NextIndex(std::int32_t a_index, std::int32_t& a_flip) const;

    std::uint8_t   unk00[0x28];   // 00
    std::int32_t   totalIndices;  // 28
    std::uint32_t  unk2c;         // 2C
    std::uint16_t* stripLengths;  // 30
    std::int32_t   numStrips;     // 38
};
static_assert(offsetof(HkpObj_10e67b0, numStrips) == 0x38, "HkpObj_10e67b0::numStrips offset");
