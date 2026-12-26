// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerbfc810: GUESS(low) STANDIN
// unk00, unk10, unk18, Functionbfc830, a_first, a_second, a_third, a_fourth, Functionbfc810, a_owner: GUESS(low)
#pragma once

#include <cstdint>

class Ownerbfc810
{
public:
    std::uint8_t unk00[0x10];  // 00
    void* unk10;  // 10
    void* unk18;  // 18
};

void Functionbfc830(void* a_first, void* a_second, void* a_third, void* a_fourth);  // callee at 0xbfc830

void Functionbfc810(Ownerbfc810* a_owner, void* a_first, void* a_second);
