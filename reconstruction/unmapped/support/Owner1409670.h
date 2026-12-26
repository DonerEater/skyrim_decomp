// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base1409670, Owner1409670: GUESS(low) STANDIN
// a_other, unk08, Unk_00, unk10: GUESS(low)
#pragma once

#include <cstdint>

class Base1409670
{
public:
    // Copies the value.
    Base1409670(const Base1409670& a_other) :
        unk08(a_other.unk08)
    {
    }

    virtual void Unk_00();  // 00

    std::uint32_t unk08;  // 08
};

class Owner1409670 : public Base1409670
{
public:
    virtual void Unk_00();  // 00
    Owner1409670(const Owner1409670& a_other);

    std::uint32_t unk10;  // 10
};
