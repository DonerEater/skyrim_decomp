// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PageBuffer_e1adc0, KerningTable_e1adc0, Functione1adc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PageBuffer_e1adc0
{
    // Reads a single byte from the 4 KiB paged buffer at a_offset.
    const std::uint8_t& ReadByte(std::size_t a_offset) const
    {
        return pages18[a_offset >> 12][a_offset & 0xFFFu];
    }

    // Reads a little-endian unsigned 16-bit value at a_offset.
    std::uint32_t ReadU16(std::uint32_t a_offset) const
    {
        return static_cast<std::uint32_t>(ReadByte(a_offset)) |
               (static_cast<std::uint32_t>(ReadByte(a_offset + 1u)) << 8);
    }

    // Reads a little-endian signed 16-bit value at a_offset.
    std::int16_t ReadS16(std::uint32_t a_offset) const
    {
        return static_cast<std::int16_t>(
            static_cast<std::uint16_t>(ReadByte(a_offset)) |
            (static_cast<std::uint16_t>(ReadByte(a_offset + 1u)) << 8));
    }

    std::uint64_t  unk00;    // 00
    std::uint64_t  unk08;    // 08
    std::uint64_t  unk10;    // 10
    std::uint8_t** pages18;  // 18
};
static_assert(offsetof(PageBuffer_e1adc0, pages18) == 0x18, "PageBuffer_e1adc0::pages18 offset");

struct KerningTable_e1adc0
{
    std::uint64_t      unk00;         // 00
    std::uint64_t      unk08;         // 08
    PageBuffer_e1adc0* buffer10;      // 10
    std::uint64_t      unk18;         // 18
    std::int32_t       count20;       // 20
    std::uint32_t      baseOffset24;  // 24
};
static_assert(offsetof(KerningTable_e1adc0, buffer10) == 0x10, "KerningTable_e1adc0::buffer10 offset");
static_assert(offsetof(KerningTable_e1adc0, count20) == 0x20, "KerningTable_e1adc0::count20 offset");
static_assert(offsetof(KerningTable_e1adc0, baseOffset24) == 0x24, "KerningTable_e1adc0::baseOffset24 offset");

float Functione1adc0(const KerningTable_e1adc0* a_table, std::uint32_t a_key1, std::uint32_t a_key2);  // compared: 0xe1adc0
