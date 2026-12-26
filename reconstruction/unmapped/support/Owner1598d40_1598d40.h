// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142920000_b_o2.cpp:343
// Adapted bodies: Owner1598d40::DoEndianConvert, from src/f4staging/f4blk_142920000_b_o2.cpp (0x14292b620) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// ByteSwap32_1598d40, ByteSwap64_1598d40, StackTrace_1598d40, Owner1598d40, i: GUESS(low)
// DoEndianConvert, uiMessageType, uiMessageSize, uiMessageFlags, uiMessageExtra, uiThreadID, uiAddress, uiAddressSpaceStart, StackTrace, uiDepth, uiFrames: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// bytes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstdint>
#include <utility>

// Reverses the four bytes at bytes, in place.
inline void ByteSwap32_1598d40(char* bytes)
{
    std::swap(bytes[0], bytes[3]);
    std::swap(bytes[1], bytes[2]);
}

// Reverses the eight bytes at bytes, in place.
inline void ByteSwap64_1598d40(char* bytes)
{
    std::swap(bytes[0], bytes[7]);
    std::swap(bytes[1], bytes[6]);
    std::swap(bytes[2], bytes[5]);
    std::swap(bytes[3], bytes[4]);
}

// A depth and that many four-byte frames.
struct StackTrace_1598d40
{
    // Reverses the byte order of the depth, then of as many frames as the converted depth says.
    void DoEndianConvert()
    {
        ByteSwap32_1598d40(reinterpret_cast<char*>(&uiDepth));
        // NOTE: original does not limit the depth to the 45 frames of the array.
        for (std::uint32_t i = 0; i < uiDepth; i++) {
            ByteSwap32_1598d40(reinterpret_cast<char*>(&uiFrames[i]));
        }
    }

    std::uint32_t uiDepth;       // 00
    std::uint32_t uiFrames[45];  // 04
};

class Owner1598d40
{
public:
    // Reverses the byte order of three four-byte fields, three eight-byte fields and the stack trace.
    void DoEndianConvert();

    std::uint32_t      uiMessageType;        // 00
    std::uint32_t      uiMessageSize;        // 04
    std::uint32_t      uiMessageFlags;       // 08
    std::uint32_t      uiMessageExtra;       // 0C
    std::uint64_t      uiThreadID;           // 10
    std::uint64_t      uiAddress;            // 18
    std::uint64_t      uiAddressSpaceStart;  // 20
    StackTrace_1598d40 StackTrace;           // 28
};
