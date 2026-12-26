// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerb657c0: GUESS(low) STANDIN
// Functionaaaf50, a_result, a_first, a_second, Functionb657c0, unk00, unk70, unk78, unkD0: GUESS(low)
#pragma once

#include <cstdint>

void Functionaaaf50(void* a_result, const void* a_first, const void* a_second);  // callee at 0xaaaf50

class Ownerb657c0
{
public:
    void Functionb657c0(void* a_result) const;

    std::uint8_t unk00[0x70];  // 00
    std::uint64_t unk70;  // 70; only its address is used, its type is unknown
    std::uint8_t unk78[0x58];  // 78
    std::uint64_t unkD0;  // D0; only its address is used, its type is unknown
};
