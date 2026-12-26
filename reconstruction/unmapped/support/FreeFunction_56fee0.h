// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function56fee0, ObjectInterface56fee0, Owner56fee0, SubObj56fee0, Value56fee0, ObjectRelease, IsManaged, SetNull, Check, iface00, type08, data10, unk00, val50, val68, val80, val98, unkB0, field158, flags15C, sub160, a_self, a_val, a_data: GUESS(low)
#pragma once

#include <cstdint>

struct Value56fee0;

struct ObjectInterface56fee0
{
    void ObjectRelease(Value56fee0* a_val, void* a_data);
};

struct Value56fee0
{
    bool IsManaged() const
    {
        return (type08 & 0x40u) != 0;
    }

    void SetNull()
    {
        if (IsManaged()) {
            iface00->ObjectRelease(this, data10);
            iface00 = nullptr;
        }
        type08 = 1u;
    }

    ObjectInterface56fee0* iface00;  // 00
    std::uint32_t type08;            // 08
    void* data10;                    // 10
};

struct SubObj56fee0
{
    bool Check();
};

struct Owner56fee0
{
    std::uint8_t unk00[0x50];  // 000
    Value56fee0 val50;         // 050
    Value56fee0 val68;         // 068
    Value56fee0 val80;         // 080
    Value56fee0 val98;         // 098
    std::uint8_t unkB0[0xA8];  // 0B0
    std::uint32_t field158;    // 158
    std::uint32_t flags15C;    // 15C
    SubObj56fee0 sub160;       // 160
};

// Clears four managed values, resets the counter field, and sets flag bit 0x10 if the subobject check succeeds.
void Function56fee0(Owner56fee0* a_self);  // compared: 0x56fee0
