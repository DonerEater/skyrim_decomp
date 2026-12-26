// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1598b80.
// table, i, record, bytes, temp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// SwapBytes32_1598b80, SwapByte_1598b80, SwapTable_1598b80, SwapRecord_1598b80: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// count, records, a, b, c: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// unk00, unk04, unk08, unk0C, unk14, Function1598b80: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

// What the code uses of SwapRecord: a, b and c; the unknown members only keep the places.
struct SwapRecord_1598b80
{
    std::uint32_t a;         // 00
    std::uint32_t unk04;     // 04
    std::uint32_t b;         // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t c;         // 10
    std::uint32_t unk14[3];  // 14
};
static_assert(sizeof(SwapRecord_1598b80) == 0x20, "SwapRecord_1598b80 size");

// What the code uses of SwapTable: count and records.
struct SwapTable_1598b80
{
    std::uint32_t      unk00;       // 00
    std::uint32_t      unk04;       // 04
    std::uint32_t      unk08;       // 08
    std::uint32_t      count;       // 0C
    SwapRecord_1598b80 records[1];  // 10
};

// Exchanges a and b.
inline void SwapByte_1598b80(std::uint8_t& a, std::uint8_t& b)
{
    std::uint8_t temp = a;
    a = b;
    b = temp;
}

// Reverses the order of the four values that start at the pointer.
inline void SwapBytes32_1598b80(std::uint8_t* bytes)
{
    SwapByte_1598b80(bytes[0], bytes[3]);
    SwapByte_1598b80(bytes[1], bytes[2]);
}

// Reverses the order of the four 8-bit parts of each of the first four words of the table, then of a, b and c in each record, going through count records as read after its turn.
void Function1598b80(SwapTable_1598b80* table);
