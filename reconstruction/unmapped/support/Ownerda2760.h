// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objectda2760, Ownerda2760: GUESS(low) STANDIN
// Functiond0a7e0, unk00, unk10, Functionda2760, object: GUESS(low)
#pragma once

#include <cstdint>

class Objectda2760
{
public:
    void Functiond0a7e0();  // callee at 0xd0a7e0

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t unk10;  // 10
};

class Ownerda2760
{
public:
    void Functionda2760();

    Objectda2760* unk00;  // 00
};
