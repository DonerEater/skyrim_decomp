// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Value147fdf0, Base147fdf0, Owner147fdf0: GUESS(low) STANDIN
// unk00, unk08, a_value, Unk_00: GUESS(low)
#pragma once

#include <cstdint>

struct Value147fdf0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class Base147fdf0
{
public:
    // Keeps the value.
    explicit Base147fdf0(const Value147fdf0& a_value) :
        unk08(a_value)
    {
    }

    virtual void Unk_00();  // 00

    Value147fdf0 unk08;  // 08
};

class Owner147fdf0 : public Base147fdf0
{
public:
    virtual void Unk_00();  // 00
    Owner147fdf0(const Value147fdf0& a_value);
};
