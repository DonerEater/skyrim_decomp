// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1292960, Stream1292960, Parser1292960, Check1, Check2, Init, Run, unk00, a_self, a_arg1, a_cb, a_stream: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Stream1292960
{
    bool Check1();
    bool Check2();
};

struct alignas(16) Parser1292960
{
    Parser1292960();
    ~Parser1292960();

    void Init(Stream1292960* a_stream);
    std::int64_t Run(void* a_arg1, std::function<void()> a_cb);

    std::uint8_t unk00[0xB0];  // 00
};
static_assert(sizeof(Parser1292960) == 0xB0, "Parser1292960 size");

std::int64_t Function1292960(Stream1292960* a_self, void* a_arg1, std::function<void()> a_cb);  // compared: 0x1292960
