// Source exposure: mixed (community headers; this project's unit for 0x1497e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStringT_3bacf0: GUESS(low) STANDIN
// GetLength, EndAt, a_text, a_length, a_string, buffer, Min3bacf0, a_first, a_second, length: GUESS(low)
// _data, _size, _capacity, Set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstring>

// Gives the smaller of two values.
inline const std::uint32_t& Min3bacf0(const std::uint32_t& a_first, const std::uint32_t& a_second)
{
    if (a_first >= a_second) {
        return a_second;
    }
    return a_first;
}

// A string of up to 259 characters, which it keeps in place. The merged BSStringT_19ebc0.h has this string without this operator.
class BSStringT_3bacf0
{
public:
    // Gives the number of characters; the stored 0xFFFF means that the text has to be counted.
    // The image also has it as a function of its own, at 0x3bb1e0.
    std::uint32_t GetLength() const
    {
        if (_size == 0xFFFF) {
            return static_cast<std::uint32_t>(std::strlen(_data));
        }
        return _size;
    }

    // Replaces the text. a_length, when not zero, is the length that is asked for; the buffer stays as large as it is.
    bool Set(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x19ebc0

    // Ends the text after a_length characters and notes the length; a longer one than fits in _size is noted as 0xFFFF.
    void EndAt(std::uint32_t a_length)
    {
        _data[a_length] = 0;
        _size = static_cast<std::uint16_t>(Min3bacf0(0xFFFF, a_length));
    }

    BSStringT_3bacf0& operator+=(const char* a_string);

    char          buffer[260];  // 000
    char*         _data;        // 108
    std::uint16_t _size;        // 110
    std::uint16_t _capacity;    // 112
};
