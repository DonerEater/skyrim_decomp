// Source exposure: mixed (community headers; this project's unit for 0x1497e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x3bacf0 BSStringT_3bacf0::operator+=
// CI hash: 0x3bacf0 ??YBSStringT_3bacf0@@QEAAAEAV0@PEBD@Z
#include "BSStringT_3bacf0.h"

#include "FreeFunction_10c1d0.h"
#include "FreeFunction_10c240.h"

// Appends a text and cuts the result to what the buffer holds.
BSStringT_3bacf0& BSStringT_3bacf0::operator+=(const char* a_string)
{
    if (a_string) {
        std::uint32_t count = static_cast<std::uint32_t>(std::strlen(a_string));
        std::uint32_t length = GetLength() + count;
        if (length >= _capacity) {
            Set(_data, length);
            length = Min3bacf0(length, _capacity - 1);
            count = length - GetLength();
        }
        if (_data) {
            if (_data + GetLength() > a_string && _data + GetLength() <= a_string + count) {
                Function10c1d0(_data + GetLength(), _capacity - GetLength(), a_string, count);
            } else if (_data != a_string) {
                Function10c240(_data + GetLength(), _capacity - GetLength(), a_string, count);
            }
            // NOTE: original: a text appended to itself is not copied when neither case above holds, yet the length grows.
            EndAt(length);
        } else {
            Set(a_string);
        }
    }
    return *this;
}
