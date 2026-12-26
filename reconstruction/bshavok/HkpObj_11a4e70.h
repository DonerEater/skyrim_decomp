// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Segment_11a4e70, Pool_11a4e70, HkpObj_11a4e70, Alloc, TryAlloc, Grow: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Segment_11a4e70
{
    std::uint8_t  unk00[0x30];  // 00
    std::uint64_t allocCount;   // 30
};

struct Pool_11a4e70
{
    void* TryAlloc(std::size_t a_size, std::size_t a_align, Segment_11a4e70** a_outSeg);

    std::uint64_t unk00;  // 00
};

struct HkpObj_11a4e70
{
    bool  Grow(std::size_t a_size, std::size_t a_align);
    void* Alloc(std::size_t a_size, std::size_t a_align);

    std::uint8_t unk00[0x98];  // 00
    Pool_11a4e70 pool;         // 98
};
