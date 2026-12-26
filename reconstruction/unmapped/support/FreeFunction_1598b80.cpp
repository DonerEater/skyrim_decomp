// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1598b80.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1598b80 Function1598b80
// CI hash: 0x1598b80 ?Function1598b80@@YAXPEAUSwapTable_1598b80@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142920000_b_o2.cpp:251
// Adapted bodies: Function1598b80, from src/f4staging/f4blk_142920000_b_o2.cpp (0x14292b460) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_1598b80.h"

// Reverses the order of the four 8-bit parts of each of the first four words of the table, then of a, b and c in each record, going through count records as read after its turn.
void Function1598b80(SwapTable_1598b80* table)
{
    SwapBytes32_1598b80((std::uint8_t*)&table->unk00);
    SwapBytes32_1598b80((std::uint8_t*)&table->unk04);
    SwapBytes32_1598b80((std::uint8_t*)&table->unk08);
    SwapBytes32_1598b80((std::uint8_t*)&table->count);
    for (std::uint32_t i = 0; i < table->count; ++i) {
        SwapRecord_1598b80& record = table->records[i];
        SwapBytes32_1598b80((std::uint8_t*)&record.a);
        SwapBytes32_1598b80((std::uint8_t*)&record.b);
        SwapBytes32_1598b80((std::uint8_t*)&record.c);
    }
}
