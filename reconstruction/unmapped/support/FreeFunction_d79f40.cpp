// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xd79f40 Functiond79f40
// CI hash: 0xd79f40 ?Functiond79f40@@YA_KPEBXPEBUHashInputd79f40@@@Z
// Adapted bodies: none
#include "FreeFunction_d79f40.h"

// Computes the raw XOR combination over the base value and block words.
static inline std::uint64_t CombineWordsd79f40(const HashInputd79f40* input)
{
    const HashBlockd79f40* block = input->block;
    return input->base ^ block->w0 ^ block->w1 ^ block->w2 ^ block->w3 ^
           block->w4 ^ block->w5 ^ block->w6 ^ block->w7 ^ block->w8;
}

// Computes a folded XOR hash across the base value and nine block words.
std::uint64_t Functiond79f40(const void* unused, const HashInputd79f40* input)
{
    (void)unused;
    return CombineWordsd79f40(input) ^ (CombineWordsd79f40(input) >> 7);
}
