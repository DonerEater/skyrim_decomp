// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ByteStreamWriter_112ddc0, ReverseByteBuffer_112ddc0, FourValues_112ddc0, WriteFourBytes, WriteByte, Flush, unk00, capacity, used, data, buffer, val0, val1, val2, val3, a_byte, a_values: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Reverse-filled byte buffer that flushes when full.
struct ReverseByteBuffer_112ddc0
{
    // Writes one byte from the back of the buffer and flushes if the buffer is full.
    void WriteByte(std::uint8_t a_byte)
    {
        *(data + capacity - used - 1) = a_byte;
        ++used;
        if (used >= capacity) {
            Flush();
        }
    }

    void Flush();  // external: 0x112b220

    std::uint8_t  unk00[0x10];  // 00
    std::int32_t  capacity;     // 10
    std::int32_t  used;         // 14
    std::uint8_t* data;         // 18
};
static_assert(offsetof(ReverseByteBuffer_112ddc0, capacity) == 0x10, "ReverseByteBuffer_112ddc0::capacity offset");
static_assert(offsetof(ReverseByteBuffer_112ddc0, used) == 0x14, "ReverseByteBuffer_112ddc0::used offset");
static_assert(offsetof(ReverseByteBuffer_112ddc0, data) == 0x18, "ReverseByteBuffer_112ddc0::data offset");

// Four 32-bit values whose low bytes are written in reverse order.
struct FourValues_112ddc0
{
    std::uint32_t unk00;  // 00
    std::uint32_t val0;   // 04
    std::uint32_t val1;   // 08
    std::uint32_t val2;   // 0C
    std::uint32_t val3;   // 10
};
static_assert(offsetof(FourValues_112ddc0, val3) == 0x10, "FourValues_112ddc0::val3 offset");

// Writes groups of bytes into a reverse byte buffer.
class ByteStreamWriter_112ddc0
{
public:
    void WriteFourBytes(const FourValues_112ddc0* a_values);  // compared: 0x112ddc0

    std::uint8_t               unk00[0x20];  // 00
    ReverseByteBuffer_112ddc0* buffer;       // 20
};
static_assert(offsetof(ByteStreamWriter_112ddc0, buffer) == 0x20, "ByteStreamWriter_112ddc0::buffer offset");
