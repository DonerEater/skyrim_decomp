// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142920000_a_o2.cpp:261
// Adapted bodies: Owner1598120::SwapRecordEndianness, from src/f4staging/f4blk_142920000_a_o2.cpp (0x14292aa00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// ReverseBytes_1598120, Owner1598120: GUESS(low)
// SwapRecordEndianness, prefix, payload, trailingWord, trailingValues: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// T, i: GUESS(low)
// field, bytes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstdint>
#include <utility>

// Reverses the bytes of one value, in place. Owner1598120::SwapRecordEndianness calls it for each number.
template <class T>
inline void ReverseBytes_1598120(T& field)
{
    std::uint8_t* bytes = reinterpret_cast<std::uint8_t*>(&field);
    for (unsigned int i = 0; i < sizeof(T) / 2; ++i) {
        std::swap(bytes[i], bytes[sizeof(T) - 1 - i]);
    }
}

class Owner1598120
{
public:
    // Reverses the byte order of every number in the record; the payload is left as it is.
    void SwapRecordEndianness();

    std::uint32_t prefix[3];          // 000
    std::uint8_t  payload[256];       // 00C
    std::uint32_t trailingWord;       // 10C
    std::uint64_t trailingValues[4];  // 110
};
