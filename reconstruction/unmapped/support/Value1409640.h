// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base1409640, Value1409640: GUESS(low) STANDIN
// a_other, unk08, Unk_00, unk10: GUESS(low)
#pragma once

#include <cstdint>

class Base1409640
{
public:
    Base1409640(const Base1409640& a_other) :
        unk08(a_other.unk08)
    {
    }
    virtual void Unk_00();  // 00

    std::uint32_t unk08;  // 08
};

class Value1409640 : public Base1409640
{
public:
    Value1409640(const Value1409640& a_other);
    virtual void Unk_00();  // 00

    bool unk10;  // 10
};
