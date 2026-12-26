// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Event15f2e80, Owner15f2e80: GUESS(low) STANDIN
// unk00, Function15f2e80, a_unused, a_event, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, unk08, unkA0, factor: GUESS(low)
#pragma once

#include <cstdint>

// guess: what the caller hands over; only its first member is used.
struct Event15f2e80
{
    const std::uint32_t* unk00;  // 00
};

class Owner15f2e80
{
public:
    void Function15f2e80(void* a_unused, const Event15f2e80& a_event);
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E

    std::uint8_t unk08[0x98];  // 08
    double unkA0;  // A0; guess: a double, although the value set here is a float
};
