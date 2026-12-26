// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BitSet2_11a6410::GetAlignShift, BitSet2, GetAlignShift: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BitSet2_11a6410, a_bits, a_start, a_count, index, high, middle, low: GUESS(low); two bit fields packed in words
#pragma once

#include <cstdint>

// Bit sets with two bits for each block.
class BitSet2_11a6410
{
public:
    static unsigned GetAlignShift(const std::uint32_t* a_bits, std::uint64_t a_start, std::uint64_t a_count);
};
