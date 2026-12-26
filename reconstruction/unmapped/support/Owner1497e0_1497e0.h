// Source exposure: mixed (the pinned image listing; unmapped/support/BSUserContent.h, FreeFunction_10c1d0.h and FreeFunction_10c240.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Adapted bodies: none.
// Owner1497e0, GetLength, operator+=, a_string: GUESS(low)
// BSStringT_5f8e60, BSStringT_5f8e60::Set, _data, _size, _capacity: from unmapped/support/BSUserContent.h, labelled there
#pragma once

#include <cstdint>
#include <cstring>

#include "BSUserContent.h"

// The string class that the compared operator appends to.
class Owner1497e0 : public BSStringT_5f8e60
{
public:
    // Gives the number of characters; the stored 0xFFFF means that the text has to be counted.
    // NOTE: the out-of-line copy of this helper is the function at 0x149ae0, which main has under its own name.
    std::uint32_t GetLength() const
    {
        if (_size == 0xFFFF) {
            return static_cast<std::uint32_t>(std::strlen(_data));
        }
        return _size;
    }

    Owner1497e0& operator+=(const char* a_string);  // 0x1497e0
};
