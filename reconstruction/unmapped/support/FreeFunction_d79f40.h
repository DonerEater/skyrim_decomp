// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// HashBlockd79f40, HashInputd79f40: GUESS(low) STANDIN
// unk00, w0, w1, w2, w3, w4, w5, w6, w7, w8, base, block, CombineWordsd79f40, Functiond79f40, unused, input: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HashBlockd79f40
{
    std::uint8_t unk00[0x10];
    std::uint64_t w0;
    std::uint64_t w1;
    std::uint64_t w2;
    std::uint64_t w3;
    std::uint64_t w4;
    std::uint64_t w5;
    std::uint64_t w6;
    std::uint64_t w7;
    std::uint64_t w8;
};
static_assert(offsetof(HashBlockd79f40, w0) == 0x10, "HashBlockd79f40::w0 offset");
static_assert(offsetof(HashBlockd79f40, w8) == 0x50, "HashBlockd79f40::w8 offset");

struct HashInputd79f40
{
    std::uint8_t unk00[0x10];
    std::uint64_t base;
    const HashBlockd79f40* block;
};
static_assert(offsetof(HashInputd79f40, base) == 0x10, "HashInputd79f40::base offset");
static_assert(offsetof(HashInputd79f40, block) == 0x18, "HashInputd79f40::block offset");

std::uint64_t Functiond79f40(const void* unused, const HashInputd79f40* input);  // compared: 0xd79f40
