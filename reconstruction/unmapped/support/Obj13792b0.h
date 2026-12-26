// Source exposure: mixed (pinned image listing; the labels of the included headers); reads this project's Obj1328840 and Buffer128b600 units; declarations of unmapped/support/Obj1328840.h, unmapped/support/Buffer128b600.h, labelled there.
// Code origin: adapted from this project's reconstruction of 0x1328840 (reconstruction/unmapped/support/Obj1328840.h).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Mid13792b0::~Mid13792b0 follows the destructor of this project's Obj1328840: as there, only the members are released, so the body is empty.
// Base13792b0, Mid13792b0, Obj13792b0, unk00008, part, unk22FF8, holder, unk23038, holder2: GUESS(low)
// Buffer128b600: from unmapped/support/Buffer128b600.h, labelled there
// Holder1328840: from unmapped/support/Obj1328840.h, labelled there
// 0x23050: OBSERVED; the size of the object, as the image has it
#pragma once
#include "Buffer128b600.h"
#include "Obj1328840.h"

#include <cstddef>
#include <cstdint>

// The base class; its destructor is a separate function and its members are not declared.
class Base13792b0
{
public:
    Base13792b0();  // declared only
    virtual ~Base13792b0();  // 00, declared only
};

// The middle level: a large part that is not known here, the buffer and the first holder.
class Mid13792b0 : public Base13792b0
{
public:
    // Constructs the middle level.
    Mid13792b0();  // declared only
    // Releases only the members.
    ~Mid13792b0() override {}

    std::uint8_t unk00008[0x21FB0];  // 00008
    Buffer128b600 part;  // 21FB8
    std::uint8_t unk22FF8[0x30];  // 22FF8
    Holder1328840 holder;  // 23028
    std::uint64_t unk23038;  // 23038
};

// The complete object: adds a second holder, released before the middle level.
class Obj13792b0 : public Mid13792b0
{
public:
    // Creates the object; the second holder starts as its own constructor leaves it.
    // emission helper, not compared
    Obj13792b0();

    Holder1328840 holder2;  // 23040
    // compared: 0x13792b0
};

static_assert(sizeof(Obj13792b0) == 0x23050, "Obj13792b0 size");
