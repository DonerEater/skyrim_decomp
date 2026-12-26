// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: original declarations from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_b_o2.cpp:246
// Adapted bodies: none here; those of ReadColor and ReadOpaqueColor are in StreamReaderd79300.cpp
// StreamReaderd79300, ReadColor, ReadOpaqueColor, ReadByte, FillBuffer, buffer, a_color, a_byteCount: GUESS(low) STANDIN; a buffered reader of a movie file, with the functions and the buffer that StreamBuffer leaves out
// StreamBuffer, StreamBuffer::atEnd, StreamBuffer::cursor, StreamBuffer::filled: declared in FreeFunction_d79cc0.h
// Colord79300, blue, green, red, alpha: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_d79cc0.h"

// A color as it lies in memory.
struct Colord79300
{
    std::uint8_t blue;   // 00
    std::uint8_t green;  // 01
    std::uint8_t red;    // 02
    std::uint8_t alpha;  // 03
};

// Reads the values of a movie file from a buffer.
class StreamReaderd79300 : public StreamBuffer
{
public:
    // Reads a color with its opacity: red, green, blue, alpha.
    void ReadColor(Colord79300* a_color);

    // Reads a color without one: red, green, blue. The color is opaque.
    void ReadOpaqueColor(Colord79300* a_color);

    // The next byte; fills the buffer again when all of it has been read. The flag at 0x29 is cleared by every read.
    std::uint8_t ReadByte()
    {
        atEnd = false;
        if (filled - cursor < 1) {
            FillBuffer(1);
        }
        return buffer[static_cast<std::uint32_t>(cursor++)];
    }

    void FillBuffer(std::int32_t a_byteCount);  // callee at 0xd78540

    const std::uint8_t* buffer;  // 60
};
static_assert(sizeof(StreamBuffer) == 0x60, "the buffer pointer follows");
static_assert(sizeof(StreamReaderd79300) == 0x68, "StreamReaderd79300 size");
