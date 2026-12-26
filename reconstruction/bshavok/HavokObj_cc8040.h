// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HavokObj_cc8040, StreamBuf_cc8040, ScanIdentifier, Refill, unk00, cur, start, size, buf, a_need: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StreamBuf_cc8040
{
    void Refill(std::int32_t a_need);

    std::uint8_t unk00[0x18];  // 00
    const char*  cur;          // 18
    const char*  start;        // 20
    std::int32_t size;         // 28
};
static_assert(offsetof(StreamBuf_cc8040, cur) == 0x18, "cur offset");
static_assert(offsetof(StreamBuf_cc8040, start) == 0x20, "start offset");
static_assert(offsetof(StreamBuf_cc8040, size) == 0x28, "size offset");

// Stand-in lexer view for advancing past an identifier token.
class HavokObj_cc8040
{
public:
    std::int32_t ScanIdentifier();

    std::uint8_t     unk00[0x10];  // 00
    StreamBuf_cc8040 buf;          // 10
};
static_assert(offsetof(HavokObj_cc8040, buf) == 0x10, "buf offset");
