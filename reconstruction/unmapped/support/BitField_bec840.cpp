// Source exposure: mixed (community declarations and symbol names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbec840 BitField_bec840::SetSize
// CI hash: 0xbec840 ?SetSize@BitField_bec840@@QEAAXHH@Z
// Adapted bodies: none
#include "BitField_bec840.h"

// Changes the number of bits; bits that are added are all clear or all set.
void BitField_bec840::SetSize(std::int32_t a_bitCount, std::int32_t a_value)
{
    if (bitCount > 0 && bitCount < a_bitCount) {
        FillFrom(a_value);
    }
    const std::uint32_t fill = a_value ? 0xFFFFFFFF : 0;
    const std::int32_t  wordCount = (a_bitCount + kBitsPerWord - 1) >> 5;
    SetArraySize_bec840(words, wordCount, fill);
    bitCount = a_bitCount;
}
