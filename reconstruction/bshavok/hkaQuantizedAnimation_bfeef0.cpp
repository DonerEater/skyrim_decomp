// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkaQuantizedAnimation_bfeef0::SwapHeaderEndian.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbfeef0 hkaQuantizedAnimation_bfeef0::SwapHeaderEndian
// CI hash: 0xbfeef0 ?SwapHeaderEndian@hkaQuantizedAnimation_bfeef0@@SAXPEAUQuantizedAnimationHeader_bfeef0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fa0000_8_o2.cpp:290
// Adapted bodies: hkaQuantizedAnimation_bfeef0::SwapHeaderEndian.
// CrashLogger lists 0xbfeef0 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "hkaQuantizedAnimation_bfeef0.h"

// Swaps the bytes of the first twenty values, then exchanges the first and second pair of single bytes.
void hkaQuantizedAnimation_bfeef0::SwapHeaderEndian(QuantizedAnimationHeader_bfeef0* a_header)
{
    SwizzleEndian16(a_header, 0x14);
    std::uint8_t& low = a_header->secondLow;
    std::uint8_t& high = a_header->firstLow;
    std::uint8_t a = low;
    std::uint8_t d = high;
    high = a;
    low = d;
    std::uint8_t& nextLow = a_header->secondHigh;
    std::uint8_t& nextHigh = a_header->firstHigh;
    a = nextLow;
    d = nextHigh;
    nextHigh = a;
    nextLow = d;
}
