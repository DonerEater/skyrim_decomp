// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Str_e581c0, Arr_e581c0, Obj_e581c0, Functione581c0, Resize, value, data, size, unk10, unk00, field10, unk14, str18, str20, str28, str30, str38, arr40, field58, field5C, field60, field64, field68, field70, field74, a_rhs, a_size, a_dst, a_src: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Str_e581c0
{
    Str_e581c0& operator=(const Str_e581c0& a_rhs);  // 0xcfd1f0

    std::uint64_t value;  // 00
};
static_assert(sizeof(Str_e581c0) == 0x8, "Str_e581c0 size");

struct Arr_e581c0
{
    void Resize(std::size_t a_size);  // 0xe5f9c0

    Str_e581c0*  data;   // 00
    std::size_t  size;   // 08
    std::size_t  unk10;  // 10
};
static_assert(sizeof(Arr_e581c0) == 0x18, "Arr_e581c0 size");

struct Obj_e581c0
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t field10;      // 10
    std::uint32_t unk14;        // 14
    Str_e581c0    str18;        // 18
    Str_e581c0    str20;        // 20
    Str_e581c0    str28;        // 28
    Str_e581c0    str30;        // 30
    Str_e581c0    str38;        // 38
    Arr_e581c0    arr40;        // 40
    std::uint32_t field58;      // 58
    std::uint32_t field5C;      // 5C
    std::uint32_t field60;      // 60
    std::uint32_t field64;      // 64
    std::uint64_t field68;      // 68
    std::uint32_t field70;      // 70
    std::uint32_t field74;      // 74
};
static_assert(offsetof(Obj_e581c0, arr40) == 0x40, "Obj_e581c0::arr40 offset");
static_assert(offsetof(Obj_e581c0, field74) == 0x74, "Obj_e581c0::field74 offset");

// Copies string, array, and scalar fields from a_src into a_dst and returns a_dst.
Obj_e581c0* Functione581c0(Obj_e581c0* a_dst, const Obj_e581c0* a_src);  // compared: 0xe581c0
