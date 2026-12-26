// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Partbe94b0, Objectbe94b0, Ownerbe94b0: GUESS(low) STANDIN
// unk00, unk30, unk58, Functionbe94b0, a_object: GUESS(low)
#pragma once

#include <cstdint>

class Partbe94b0
{
public:
    std::uint8_t unk00[0x30];  // 00
    void* unk30;  // 30
};

class Objectbe94b0
{
public:
    std::uint8_t unk00[0x58];  // 00
    Partbe94b0* unk58;  // 58
};

class Ownerbe94b0
{
public:
    void* Functionbe94b0(Objectbe94b0* const& a_object);
};
