// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner28f9c0: GUESS(low) STANDIN
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, a_flags, Function28f9c0, a_value, unk08, unk44: GUESS(low)
#pragma once

#include <cstdint>

class Owner28f9c0
{
public:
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
    virtual void Unk_0A(std::uint32_t a_flags);  // 0A
    void Function28f9c0(std::uint16_t a_value);

    std::uint8_t unk08[0x3C];  // 08
    std::uint16_t unk44;  // 44
};
