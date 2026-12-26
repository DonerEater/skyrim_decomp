// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BitSet2_11a64a0::GetBlockSize.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11a64a0 BitSet2_11a64a0::GetBlockSize
// CI hash: 0x11a64a0 ?GetBlockSize@BitSet2_11a64a0@@SA_KPEBI_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_0_o2.cpp:557
// Adapted bodies: BitSet2_11a64a0::GetBlockSize.
#include "BitSet2_11a64a0.h"

// Adapted from the sibling decompilation.
        std::size_t BitSet2_11a64a0::GetBlockSize(const std::uint32_t* buf, std::size_t start)
        {
            std::uint32_t v = GetValue(buf, start);
            if (v < 3)
                return v;
            v = GetValue(buf, start + 1);
            if (v < 3)
                return v + 3;
            v = GetValue(buf, start + 2);
            if (v < 3)
                return ((v << 4) | (GetValue(buf, start + 3) << 2) | GetValue(buf, start + 4)) + 6;
            return buf[(start * 2 + 37) >> 5];
        }
