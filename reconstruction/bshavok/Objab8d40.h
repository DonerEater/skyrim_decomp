// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab8d40, Rangeab8d40: STANDIN GUESS(low); the owner class is not identified
// Objab8d40::Functionab8d40, kNotFound, a_range, a_value, entries, unk00, unk1C, unk20, unk40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Names a run of entries of the owner by its first index and its length.
struct Rangeab8d40
{
    std::uint8_t unk00[0x1C];  // 00
    std::int32_t unk1C;        // 1C, index of the first entry
    std::int32_t unk20;        // 20, number of entries
};
static_assert(offsetof(Rangeab8d40, unk1C) == 0x1C, "Rangeab8d40::unk1C offset");
static_assert(offsetof(Rangeab8d40, unk20) == 0x20, "Rangeab8d40::unk20 offset");

// Holds a table of pointers that several ranges share.
class Objab8d40
{
public:
    std::int32_t Functionab8d40(const Rangeab8d40* a_range, const void* a_value) const;  // compared: 0xab8d40

    std::uint8_t unk00[0x40];  // 00
    void**       unk40;        // 40
};
static_assert(offsetof(Objab8d40, unk40) == 0x40, "Objab8d40::unk40 offset");
