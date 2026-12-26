// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// ReverseByteWriter_112ed60, PutByte, Flush, Write24, unk00, capacity, count, buffer, a_byte, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in reverse byte buffer writer that flushes when full.
class ReverseByteWriter_112ed60
{
public:
    void Flush();

    // Appends one byte from the end of the buffer and flushes if the buffer is full.
    void PutByte(std::uint8_t a_byte)
    {
        buffer[static_cast<std::ptrdiff_t>(capacity) - static_cast<std::ptrdiff_t>(count) - 1] = a_byte;
        ++count;
        if (count >= capacity) {
            Flush();
        }
    }

    void Write24(std::int32_t a_value);

    std::uint8_t  unk00[0x10];  // 00
    std::int32_t  capacity;     // 10
    std::int32_t  count;        // 14
    std::uint8_t* buffer;       // 18
};
static_assert(offsetof(ReverseByteWriter_112ed60, capacity) == 0x10, "capacity offset");
static_assert(offsetof(ReverseByteWriter_112ed60, count) == 0x14, "count offset");
static_assert(offsetof(ReverseByteWriter_112ed60, buffer) == 0x18, "buffer offset");
