// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Obj1185370, Info1185370, GetInfo, kHeaderSize, unk00, unk10, unk18, size, isValid, a_info: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Info1185370
{
    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    std::uint64_t size;     // 10
    std::uint64_t unk18[2]; // 18
    bool          isValid;  // 28
};
static_assert(offsetof(Info1185370, isValid) == 0x28, "Info1185370::isValid offset");

class Obj1185370
{
public:
    // Sizes up to this one count as empty.
    static constexpr std::uint64_t kHeaderSize = 0x1000;

    void GetInfo(Info1185370& a_info) const;  // compared: 0x1185370

    std::uint64_t unk00[2];  // 00
    std::uint64_t unk10;     // 10
    std::uint64_t unk18[2];  // 18
    std::uint64_t size;      // 28
};
static_assert(offsetof(Obj1185370, size) == 0x28, "Obj1185370::size offset");
