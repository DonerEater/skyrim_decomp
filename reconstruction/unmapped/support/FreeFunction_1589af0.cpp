// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1589af0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1589af0 Function1589af0
// CI hash: 0x1589af0 ?Function1589af0@@YAII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_c_o2.cpp:49
// Adapted bodies: Function1589af0, from src/f4staging/f4blk_1428d0000_c_o2.cpp (0x1428dc070) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_1589af0.h"

// Returns 4 when value is 0, 1 when it is 1 or 2, and 0 otherwise.
std::uint32_t Function1589af0(std::uint32_t value)
{
    switch (value) {
    case 0:
        return 4;
    case 1:
        return 1;
    case 2:
        return 1;
    }
    return 0;
}
