// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xcc13d0 Decodecc0e60
// CI hash: 0xcc13d0 Decodecc0e60
// Adapted bodies: none.
#include "FreeFunction_cc13d0.h"

namespace
{
    constexpr int kMaxLength = 32;
    constexpr int kHexLength = 9;  // an x and eight digits
    constexpr int kSuccess = 0;
    constexpr int kFailure = 1;
}

// Reads a float from text: an x followed by the eight hexadecimal digits of its bits, or a decimal number.
int Decodecc0e60(Rangecc0e60* a_range, void* a_output)
{
    const int length = static_cast<int>(a_range->last - a_range->first);
    if (length < 1 || length > kMaxLength) {
        return kFailure;
    }

    const char* text = a_range->first;
    if (text[0] == 'x') {
        if (length != kHexLength) {
            return kFailure;
        }

        FloatBitscc13d0 number;
        number.bits = 0;
        for (int i = 0; i < kHexLength - 1; ++i) {
            number.bits <<= 4;
            const char digit = text[i + 1];
            if (digit >= '0' && digit <= '9') {
                number.bits |= digit - '0';
            } else if (digit >= 'A' && digit <= 'F') {
                number.bits |= digit - 'A' + 10;
            } else if (digit >= 'a' && digit <= 'f') {
                number.bits |= digit - 'a' + 10;
            } else {
                return kFailure;
            }
        }
        *static_cast<float*>(a_output) = number.value;
        return kSuccess;
    }
    return ParseDecimalcc1c30(a_range, a_output);
}
