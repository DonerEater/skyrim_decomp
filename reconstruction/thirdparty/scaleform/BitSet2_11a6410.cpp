// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BitSet2_11a6410::GetAlignShift.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11a6410 BitSet2_11a6410::GetAlignShift
// CI hash: 0x11a6410 ?GetAlignShift@BitSet2_11a6410@@SAIPEBI_K1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_f_o2.cpp:29
// Adapted bodies: BitSet2_11a6410::GetAlignShift.
#include "BitSet2_11a6410.h"

// Reads the alignment shift stored in the last fields of a run of blocks.
unsigned BitSet2_11a6410::GetAlignShift(const std::uint32_t* a_bits, std::uint64_t a_start, std::uint64_t a_count)
{
    if (a_count < 8) {
        const std::uint64_t index = a_count - 1 + a_start;
        return ((a_bits[index >> 4] >> ((2 * index) & 0x1E)) & 3) - 1;
    }
    const std::uint64_t index1 = a_count + (a_start - 1);
    const std::uint64_t index2 = a_start + (a_count - 2);
    const std::uint64_t index3 = a_start + (a_count - 3);
    const unsigned      high = (a_bits[index3 >> 4] >> ((2 * index3) & 0x1E)) & 3;
    const unsigned      middle = (a_bits[index2 >> 4] >> ((2 * index2) & 0x1E)) & 3;
    const unsigned      low = a_bits[index1 >> 4] >> ((2 * index1) & 0x1E);
    return ((low & 2) != 0) | (2 * ((high << 2) | middle));
}
