// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Buffer_e1f850, Decoder_e1f850, Functione1f850: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Buffer_e1f850
{
    std::uint64_t             unk00[3];  // 00
    const std::int8_t* const* pages18;   // 18
};
static_assert(offsetof(Buffer_e1f850, pages18) == 0x18, "Buffer_e1f850::pages18 offset");

struct Decoder_e1f850
{
    std::uint32_t ReadUInt30_e1e960(std::uint32_t a_pos, std::uint32_t* a_out);  // callee at 0xe1e960

    // Reads a 1-byte or 2-byte signed 15-bit integer from the paged stream.
    inline std::uint32_t ReadSInt15(std::uint32_t a_pos, std::int32_t* a_out) const
    {
        const std::int8_t* const* const pages = buffer00->pages18;
        const std::int32_t              b0    = pages[static_cast<std::size_t>(a_pos) >> 12][a_pos & 0xFFFu];
        if ((b0 & 1) == 0) {
            *a_out = b0 >> 1;
            return 1;
        }
        const std::uint32_t next = a_pos + 1;
        const std::int32_t  b1   = pages[static_cast<std::size_t>(next) >> 12][next & 0xFFFu];
        *a_out                   = ((b0 >> 1) & 0x7F) | (b1 << 7);
        return 2;
    }

    const Buffer_e1f850* buffer00;  // 00
    std::uint32_t        pos08;     // 08
    std::uint32_t        unk0C;     // 0C
    std::uint32_t        unk10;     // 10
    std::int32_t         x14;       // 14
    std::int32_t         y18;       // 18
    std::uint32_t        flag1C;    // 1C
    std::uint32_t        value20;   // 20
    std::uint32_t        curPos24;  // 24
    bool                 flag28;    // 28
};
static_assert(offsetof(Decoder_e1f850, pos08) == 0x08, "Decoder_e1f850::pos08 offset");
static_assert(offsetof(Decoder_e1f850, x14) == 0x14, "Decoder_e1f850::x14 offset");
static_assert(offsetof(Decoder_e1f850, y18) == 0x18, "Decoder_e1f850::y18 offset");
static_assert(offsetof(Decoder_e1f850, flag1C) == 0x1C, "Decoder_e1f850::flag1C offset");
static_assert(offsetof(Decoder_e1f850, value20) == 0x20, "Decoder_e1f850::value20 offset");
static_assert(offsetof(Decoder_e1f850, curPos24) == 0x24, "Decoder_e1f850::curPos24 offset");
static_assert(offsetof(Decoder_e1f850, flag28) == 0x28, "Decoder_e1f850::flag28 offset");

void Functione1f850(Decoder_e1f850* a_self);  // compared: 0xe1f850
