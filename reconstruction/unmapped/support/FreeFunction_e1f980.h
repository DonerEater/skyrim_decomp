// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione1f980, Buffer_e1f980, Reader_e1f980: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Buffer_e1f980
{
    const std::int8_t* data;
};

struct Reader_e1f980
{
    std::uint32_t ReadVarUInt(std::uint32_t pos, std::uint32_t* out);

    inline std::uint32_t ReadSInt15(std::uint32_t pos, std::int32_t* out) const
    {
        const std::int8_t* const buf = buffer->data;
        const std::int32_t       b0 = buf[pos];
        if ((b0 & 1) == 0) {
            *out = b0 >> 1;
            return 1;
        }
        const std::int32_t b1 = buf[pos + 1];
        *out = ((b0 >> 1) & 0x7F) | (b1 << 7);
        return 2;
    }

    Buffer_e1f980* buffer;
    std::uint32_t  pos;
    std::uint32_t  unk0C;
    std::uint32_t  unk10;
    std::int32_t   startX;
    std::int32_t   startY;
    std::uint32_t  active;
    std::uint32_t  count;
    std::uint32_t  edgePos;
    bool           inPlace;
};
static_assert(offsetof(Reader_e1f980, pos) == 0x08, "Reader_e1f980::pos offset");
static_assert(offsetof(Reader_e1f980, startX) == 0x14, "Reader_e1f980::startX offset");
static_assert(offsetof(Reader_e1f980, startY) == 0x18, "Reader_e1f980::startY offset");
static_assert(offsetof(Reader_e1f980, active) == 0x1C, "Reader_e1f980::active offset");
static_assert(offsetof(Reader_e1f980, count) == 0x20, "Reader_e1f980::count offset");
static_assert(offsetof(Reader_e1f980, edgePos) == 0x24, "Reader_e1f980::edgePos offset");
static_assert(offsetof(Reader_e1f980, inPlace) == 0x28, "Reader_e1f980::inPlace offset");

// Reads the starting coordinates and edge count header for an active path reader.
void Functione1f980(Reader_e1f980* reader);  // compared: 0xe1f980
