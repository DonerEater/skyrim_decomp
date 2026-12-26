// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PageBuffer_e7f3d0, Writer_e7f3d0, Functione7f3d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PageBuffer_e7f3d0 {
    void WriteByte(std::uint32_t pos, std::uint8_t value)
    {
        const std::size_t index = pos;
        pages18[index >> 12][index & 0xFFFu] = value;
    }

    std::uint8_t unk00[0x18];
    std::uint8_t** pages18;
};
static_assert(offsetof(PageBuffer_e7f3d0, pages18) == 0x18, "PageBuffer_e7f3d0 pages18 offset");

struct Writer_e7f3d0 {
    void WriteInt16(std::uint32_t pos, std::int32_t value)
    {
        buffer10->WriteByte(pos, static_cast<std::uint8_t>(value));
        buffer10->WriteByte(pos + 1u, static_cast<std::uint8_t>(value >> 8));
    }

    std::uint8_t unk00[0x10];
    PageBuffer_e7f3d0* buffer10;
    std::uint8_t unk18[0xC0];
    std::uint32_t baseOffsetD8;
};
static_assert(offsetof(Writer_e7f3d0, buffer10) == 0x10, "Writer_e7f3d0 buffer10 offset");
static_assert(offsetof(Writer_e7f3d0, baseOffsetD8) == 0xD8, "Writer_e7f3d0 baseOffsetD8 offset");

void Functione7f3d0(Writer_e7f3d0* self, std::int32_t first, std::int32_t second, std::int32_t third);  // compared: 0xe7f3d0
