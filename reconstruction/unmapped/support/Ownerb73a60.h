// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerb73a60: GUESS(low) STANDIN
// Functionaa71c0, a_second, a_first, a_member, Functionb73a60, unk00, unk70: GUESS(low)
#pragma once

#include <cstdint>

void Functionaa71c0(void* a_second, void* a_first, const void* a_member);  // callee at 0xaa71c0

class Ownerb73a60
{
public:
    void Functionb73a60(void* a_first, void* a_second) const;

    std::uint8_t unk00[0x70];  // 00
    std::uint64_t unk70;  // 70; only its address is used, its type is unknown
};
