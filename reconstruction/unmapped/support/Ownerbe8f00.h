// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Targetbe8f00, Ownerbe8f00: GUESS(low) STANDIN
// Functionbca110, a_first, a_second, a_third, Functionbe8f00, a_target: GUESS(low)
#pragma once

#include <cstdint>

class Targetbe8f00
{
public:
    void Functionbca110(std::uint16_t a_first, void* a_second, void* a_third);  // callee at 0xbca110
};

class Ownerbe8f00
{
public:
    void Functionbe8f00(Targetbe8f00* a_target, std::uint16_t a_first, void* a_second, void* a_third);
};
