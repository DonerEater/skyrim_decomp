// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base1457d50, Owner1457d50: GUESS(low) STANDIN
// unk08, Unk_00, unk10, unk18, unk20, unk28: GUESS(low)
#pragma once

#include <cstdint>

class Base1457d50
{
public:
    // Starts at zero.
    Base1457d50() :
        unk08(0)
    {
    }

    virtual void Unk_00();  // 00

    std::uint32_t unk08;  // 08
};

class Owner1457d50 : public Base1457d50
{
public:
    Owner1457d50();

    void* unk10;  // 10
    void* unk18;  // 18
    void* unk20;  // 20
    void* unk28;  // 28
};
