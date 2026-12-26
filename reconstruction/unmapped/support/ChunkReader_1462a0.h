// Source exposure: mixed (community declarations through the included gamebryo/nimain/NiQuatTransform.h; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ChunkReader, Read, ReadPoint, Has, a_value, a_size, data, next, size, unk18, swapBytes: GUESS(low) STANDIN
// Value1462a0, Value1462d0, Value146300, Value14c270, Value14c430, Value14c460, Value14c490, Value14c4c0, Value14c4f0, Value14c520, Value14e5b0, Value17ab80, Value1e7320, Value1e7350, Value1e7380, Value28db00, Value28db30, Value3ed4e0, Value4a82d0, Value4a8340: GUESS(low) STANDIN; stand for unknown types of the given size, which may be numbers
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the three numbers of 0x1cec70 are a point is a guess
// unk00: GUESS(low)
#pragma once

#include "bscore/ByteOrder.h"
#include "gamebryo/nimain/NiQuatTransform.h"

#include <cstdint>
#include <cstring>

// Contents that are read value by value.
// guess: they are one part of a data file.
class ChunkReader
{
public:
    // Reads one value. It stays as it was when too few bytes are left.
    template <class T>
    void Read(T& a_value);

    // Reads three numbers at once. They stay as they were when too few bytes are left.
    void ReadPoint(NiPoint3& a_value);

    // Tells whether so many bytes are left.
    bool Has(std::uint32_t a_size) const { return next + a_size <= data + size; }

    const std::uint8_t* data;  // 00
    const std::uint8_t* next;  // 08
    std::uint64_t size;        // 10
    std::uint8_t unk18;        // 18
    bool swapBytes;            // 19
};

// Copies the next value, turns it around when the contents have the other byte order, and moves on.
template <class T>
void ChunkReader::Read(T& a_value)
{
    if (Has(sizeof(T))) {
        std::memcpy(&a_value, next, sizeof(T));
        if (swapBytes) {
            ByteOrder::Swap(a_value);
        }
        next += sizeof(T);
    }
}

// guess: values of twenty kinds; the image keeps a copy of the function for each of them, so their types are probably different there.
// Only their length is known, and that the whole value is one number when its bytes are turned around.
struct Value1462a0
{
    std::uint32_t unk00;  // 00
};

struct Value1462d0
{
    std::uint32_t unk00;  // 00
};

struct Value146300
{
    std::uint32_t unk00;  // 00
};

struct Value14c270
{
    std::uint16_t unk00;  // 00
};

struct Value14c430
{
    std::uint32_t unk00;  // 00
};

struct Value14c460
{
    std::uint32_t unk00;  // 00
};

struct Value14c490
{
    std::uint32_t unk00;  // 00
};

struct Value14c4c0
{
    std::uint32_t unk00;  // 00
};

struct Value14c4f0
{
    std::uint32_t unk00;  // 00
};

struct Value14c520
{
    std::uint32_t unk00;  // 00
};

struct Value14e5b0
{
    std::uint32_t unk00;  // 00
};

struct Value17ab80
{
    std::uint16_t unk00;  // 00
};

struct Value1e7320
{
    std::uint32_t unk00;  // 00
};

struct Value1e7350
{
    std::uint32_t unk00;  // 00
};

struct Value1e7380
{
    std::uint32_t unk00;  // 00
};

struct Value28db00
{
    std::uint32_t unk00;  // 00
};

struct Value28db30
{
    std::uint32_t unk00;  // 00
};

struct Value3ed4e0
{
    std::uint32_t unk00;  // 00
};

struct Value4a82d0
{
    std::uint32_t unk00;  // 00
};

struct Value4a8340
{
    std::uint32_t unk00;  // 00
};
