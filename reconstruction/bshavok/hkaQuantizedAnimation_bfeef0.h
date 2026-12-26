// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkaQuantizedAnimation_bfeef0::SwapHeaderEndian, hkaQuantizedAnimation_bfeef0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// QuantizedAnimationHeader_bfeef0, SwapHeaderEndian, SwizzleEndian16, a_values, a_count, unknown00, firstLow, firstHigh, secondLow, secondHigh, unknown0C: GUESS(low); the header of a quantized animation and its byte order swap
#pragma once

#include <cstdint>

// The header at the front of a quantized animation buffer.
struct QuantizedAnimationHeader_bfeef0 {
    std::uint64_t unknown00;      // 00
    std::uint8_t firstLow;        // 08
    std::uint8_t firstHigh;       // 09
    std::uint8_t secondLow;       // 0A
    std::uint8_t secondHigh;      // 0B
    std::uint16_t unknown0C[14];  // 0C
};

// Partial view of hkaQuantizedAnimation: the header byte order only. No data members: partial view of hkaQuantizedAnimation.
class hkaQuantizedAnimation_bfeef0 {
public:
    static void SwapHeaderEndian(QuantizedAnimationHeader_bfeef0* a_header);  // compared: 0xbfeef0

private:
    static void SwizzleEndian16(void* a_values, int a_count);  // callee at 0xbfee70
};
