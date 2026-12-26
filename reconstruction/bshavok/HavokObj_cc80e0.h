// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// StreamBuf_cc80e0, HavokObj_cc80e0, Refill, Functioncc80e0, unk00, cur, base, size, buf, a_amount: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for a buffered character stream reader.
struct StreamBuf_cc80e0
{
    void Refill(std::int32_t a_amount);

    std::uint8_t unk00[0x18];  // 00
    const char*  cur;          // 18
    const char*  base;         // 20
    std::int32_t size;         // 28
};
static_assert(offsetof(StreamBuf_cc80e0, cur) == 0x18, "cur offset");
static_assert(offsetof(StreamBuf_cc80e0, base) == 0x20, "base offset");
static_assert(offsetof(StreamBuf_cc80e0, size) == 0x28, "size offset");

// Stand-in for a parser holding an embedded stream buffer.
class HavokObj_cc80e0
{
public:
    std::int32_t Functioncc80e0();

    std::uint8_t     unk00[0x10];  // 00
    StreamBuf_cc80e0 buf;          // 10
};
static_assert(offsetof(HavokObj_cc80e0, buf) == 0x10, "buf offset");
