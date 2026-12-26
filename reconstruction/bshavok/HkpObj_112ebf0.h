// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_112ebf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HkpObj_112ebf0
{
    std::uint8_t unk00[0x10];  // 00
    std::int32_t capacity;     // 10
    std::int32_t count;        // 14
    std::uint8_t* buffer;      // 18

    void Grow();

    // Appends one byte at the reverse-growing write head and grows the buffer when full.
    inline void PushByte(std::uint8_t a_byte)
    {
        std::intptr_t idx = static_cast<std::intptr_t>(capacity) - static_cast<std::intptr_t>(count) - 1;
        buffer[idx] = a_byte;
        ++count;
        if (count >= capacity)
        {
            Grow();
        }
    }

    void PushTaggedUInt32(std::uint32_t a_tag, std::uint32_t a_value);
};
static_assert(offsetof(HkpObj_112ebf0, capacity) == 0x10, "capacity offset");
static_assert(offsetof(HkpObj_112ebf0, count) == 0x14, "count offset");
static_assert(offsetof(HkpObj_112ebf0, buffer) == 0x18, "buffer offset");
