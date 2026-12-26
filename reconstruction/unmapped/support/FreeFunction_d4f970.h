// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond4f970, Stream_d4f970, Payload_d4f970, CreatePayload_d4f970, Header_d4f970, Record_d4f970: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Stream_d4f970
{
    // Advances to the next byte boundary if partial bits remain buffered.
    inline void Align()
    {
        if (unusedBits != 0) {
            ++pos;
        }
        unusedBits = 0;
    }

    // Reads one byte after aligning to a byte boundary.
    inline std::uint8_t ReadU8()
    {
        Align();
        return data[pos++];
    }

    // Reads a little-endian 32-bit unsigned integer after aligning.
    inline std::uint32_t ReadU32()
    {
        Align();
        std::uint32_t val = data[pos + 3];
        val = (val << 8) | data[pos + 2];
        val = (val << 8) | data[pos + 1];
        val = (val << 8) | data[pos];
        pos += 4;
        return val;
    }

    const std::uint8_t* data;  // 00
    std::uint64_t unk08;       // 08
    std::size_t pos;           // 10
    std::uint32_t unusedBits;  // 18
};
static_assert(offsetof(Stream_d4f970, pos) == 0x10, "Stream_d4f970::pos offset");
static_assert(offsetof(Stream_d4f970, unusedBits) == 0x18, "Stream_d4f970::unusedBits offset");

struct Payload_d4f970
{
    void Release();                                                 // callee at 0xcf3250
    void Read(Stream_d4f970* a_stream, std::uint32_t a_byteCount);  // callee at 0xd2d1d0

    std::uint8_t unk00[0x18];  // 00
    std::uint32_t consumed;    // 18
};
static_assert(offsetof(Payload_d4f970, consumed) == 0x18, "Payload_d4f970::consumed offset");

Payload_d4f970* CreatePayload_d4f970();  // callee at 0xd1ef30

struct Header_d4f970
{
    // Initializes the header with a_flags and default color/state values.
    inline explicit Header_d4f970(std::uint32_t a_flags)
        : flags(a_flags), unk04(0), raw08(0xFF000000u), unk0C(0)
    {
    }

    std::uint32_t flags;   // 00
    std::uint32_t unk04;   // 04
    union
    {
        std::uint32_t raw08;
        std::uint16_t tag08;
    };                     // 08
    std::uint16_t unk0C;   // 0C
};
static_assert(sizeof(Header_d4f970) == 0x10, "Header_d4f970 size");

struct Record_d4f970
{
    Header_d4f970 header;     // 00
    Payload_d4f970* payload;  // 10
};
static_assert(offsetof(Record_d4f970, payload) == 0x10, "Record_d4f970::payload offset");

void Functiond4f970(Record_d4f970* a_self, Stream_d4f970* a_stream, std::uint32_t a_flags);  // compared: 0xd4f970
