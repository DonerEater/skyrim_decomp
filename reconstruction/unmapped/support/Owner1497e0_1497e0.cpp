// Source exposure: mixed (the pinned image listing; unmapped/support/BSUserContent.h, FreeFunction_10c1d0.h and FreeFunction_10c240.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Adapted bodies: none.
// 0x1497e0 Owner1497e0::operator+=
// CI hash: 0x1497e0 ??YOwner1497e0@@QEAAAEAV0@PEBD@Z
// a_first, a_second, Min1497e0, count, length, end: GUESS(low)
// Function10c1d0: from unmapped/support/FreeFunction_10c1d0.h, labelled there
// Function10c240: from unmapped/support/FreeFunction_10c240.h, labelled there
#include "Owner1497e0_1497e0.h"

#include "FreeFunction_10c1d0.h"
#include "FreeFunction_10c240.h"

// Gives the smaller of two values.
static inline const std::uint32_t& Min1497e0(const std::uint32_t& a_first, const std::uint32_t& a_second)
{
    if (a_first >= a_second) {
        return a_second;
    }
    return a_first;
}

// Appends a text, first growing the buffer when the result does not fit in it.
Owner1497e0& Owner1497e0::operator+=(const char* a_string)
{
    if (a_string) {
        std::uint32_t count = static_cast<std::uint32_t>(std::strlen(a_string));
        std::uint32_t length = GetLength() + count;
        if (length >= _capacity) {
            Set(_data, length);
            length = Min1497e0(length, _capacity - 1);
            count = length - GetLength();
        }
        if (_data) {
            if (_data + GetLength() > a_string && _data + GetLength() <= a_string + count) {
                Function10c1d0(_data + GetLength(), _capacity - GetLength(), a_string, count);
            } else if (_data != a_string) {
                Function10c240(_data + GetLength(), _capacity - GetLength(), a_string, count);
            }
            const std::uint32_t end = length;
            _data[end] = 0;
            _size = static_cast<std::uint16_t>(Min1497e0(0xFFFF, end));
        } else {
            Set(a_string);
        }
    }
    return *this;
}
