// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142920000_a_o2.cpp:139
// Adapted bodies: Owner1597cd0::DoEndianConvert, from src/f4staging/f4blk_142920000_a_o2.cpp (0x14292a5b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// ByteSwap32_1597cd0, Owner1597cd0: GUESS(low)
// DoEndianConvert, uiMessageType, uiMessageSize, uiMessageFlags, cObjectName, eObjectType, uiObjectEffectiveAddress, uiObjectOffsetAddress, uiObjectAlignment, uiObjectSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// bytes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstdint>
#include <utility>

// Reverses the four bytes at bytes, in place.
inline void ByteSwap32_1597cd0(char* bytes)
{
    std::swap(bytes[0], bytes[3]);
    std::swap(bytes[1], bytes[2]);
}

class Owner1597cd0
{
public:
    // Reverses the byte order of every four-byte field; the name text is left as it is.
    void DoEndianConvert();

    std::uint32_t uiMessageType;             // 00
    std::uint32_t uiMessageSize;             // 04
    std::uint32_t uiMessageFlags;            // 08
    char          cObjectName[64];           // 0C
    std::uint32_t eObjectType;               // 4C
    std::uint32_t uiObjectEffectiveAddress;  // 50
    std::uint32_t uiObjectOffsetAddress;     // 54
    std::uint32_t uiObjectAlignment;         // 58
    std::uint32_t uiObjectSize;              // 5C
};
