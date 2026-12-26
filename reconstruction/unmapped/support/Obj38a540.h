// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj38a540, Obj38a540::Function38a540, Part38a540, Slot0, Slot1, Slot2, Slot3, Slot4, Slot5, unk00, part: GUESS(low) STANDIN; the owner class and the class of the part are not identified
#pragma once

#include <cstddef>
#include <cstdint>

// The polymorphic part that the call goes to; only its number of virtual functions up to the called one is known.
class Part38a540
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
};

// A partial view of the class that owns the function.
class Obj38a540
{
public:
    void Function38a540();  // compared: 0x38a540

    std::uint8_t unk00[0x50];  // 00
    Part38a540 part;           // 50
};
static_assert(offsetof(Obj38a540, part) == 0x50, "part offset");
