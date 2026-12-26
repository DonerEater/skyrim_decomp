// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object15f9d10, Owner15f9d10: GUESS(low) STANDIN
// Unk_00, Unk_01, Unk_02, Function15f9d10, unk00, unk08, kBlocked15f9d10: GUESS(low)
#pragma once

#include <cstdint>

// guess: either of these two flags stops the call
constexpr std::uint32_t kBlocked15f9d10 = 0xC00;

class Object15f9d10
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
};

class Owner15f9d10
{
public:
    void Function15f9d10();

    Object15f9d10* unk00;  // 00
    std::uint32_t unk08;  // 08
};
