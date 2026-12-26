// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Valuec66fe0, Entryc66fe0, Ownerc66fe0: GUESS(low) STANDIN
// unk00, unk04, unk08, unk0C, unk10, Functionc66fe0, a_index, Functionc67090, Functionc68180, a_value: GUESS(low)
#pragma once

#include <cstdint>

struct Valuec66fe0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Entryc66fe0
{
    Valuec66fe0 unk00;  // 00
    Valuec66fe0 unk10;  // 10
};

class Ownerc66fe0
{
public:
    Valuec66fe0 Functionc66fe0(std::int32_t a_index) const;
    Valuec66fe0 Functionc67090(std::int32_t a_index) const;
    void Functionc68180(std::int32_t a_index, const Valuec66fe0& a_value);

    Entryc66fe0* unk00;  // 00
};
