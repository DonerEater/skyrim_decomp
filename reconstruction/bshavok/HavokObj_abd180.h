// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HavokObj_abd180, RangeEntry_abd180, Functionabd180, data, size, length, start, a_address, unk00, unk18: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for a memory range entry searched by address.
struct RangeEntry_abd180
{
    std::uint64_t  unk00;   // 00
    std::size_t    length;  // 08
    std::uintptr_t start;   // 10
    std::uint64_t  unk18;   // 18
};
static_assert(sizeof(RangeEntry_abd180) == 0x20, "RangeEntry_abd180 size");
static_assert(offsetof(RangeEntry_abd180, length) == 0x08, "length offset");
static_assert(offsetof(RangeEntry_abd180, start) == 0x10, "start offset");

// Stand-in for a sorted range table supporting binary search by address.
class HavokObj_abd180
{
public:
    const RangeEntry_abd180* Functionabd180(std::uintptr_t a_address) const;

    const RangeEntry_abd180* data;  // 00
    std::int32_t             size;  // 08
};
static_assert(offsetof(HavokObj_abd180, data) == 0x00, "data offset");
static_assert(offsetof(HavokObj_abd180, size) == 0x08, "size offset");
