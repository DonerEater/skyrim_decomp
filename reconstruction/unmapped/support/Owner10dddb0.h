// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part10dddb0, Object10dddb0, Owner10dddb0: GUESS(low) STANDIN
// unk00, unk20, unk40, Function10dddb0, a_object, a_owner, part: GUESS(low)
#pragma once

#include <cstdint>

class Part10dddb0
{
public:
    std::uint8_t unk00[0x20];  // 00
    std::int8_t unk20;  // 20
};

class Object10dddb0
{
public:
    std::uint8_t unk00[0x40];  // 00
    Part10dddb0* unk40;  // 40
};

class Owner10dddb0
{
public:
    bool Function10dddb0(const Object10dddb0* a_object, const void* a_owner);
};
