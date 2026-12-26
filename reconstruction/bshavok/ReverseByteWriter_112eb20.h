// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ReverseByteWriter_112eb20, unk00, capacity, used, buffer, Flush, PutByte, WriteTaggedOffset, WriteTaggedShort, a_byte, a_tag, a_offset, a_value: GUESS(low)
#pragma once

#include <cstdint>

class ReverseByteWriter_112eb20
{
public:
    void Flush();
    void WriteTaggedOffset(std::int32_t a_tag, std::int32_t a_offset);
    void WriteTaggedShort(std::int32_t a_tag, std::int32_t a_value);  // compared: 0x112ea80

    // Writes one byte in reverse order and flushes when full.
    inline void PutByte(std::uint8_t a_byte)
    {
        *(buffer + capacity - used - 1) = a_byte;
        used++;
        if (used >= capacity) {
            Flush();
        }
    }

    std::uint8_t  unk00[0x10];  // 00
    std::int32_t  capacity;     // 10
    std::int32_t  used;         // 14
    std::uint8_t* buffer;       // 18
};
