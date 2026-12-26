// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function follows the merged 0xd69c70 (reconstruction/unmapped/support/FreeFunction_d69c70.cpp), with the value passed as a class that cleans itself up; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Stated69cd0::Functiond69cd0 from Functiond69c70 of the merged unmapped/support/FreeFunction_d69c70.cpp (CC0-1.0).
// Stated69cd0, Stated69cd0::Functiond69cd0, Stated69cd0::Functiond6a6a0, Stated69cd0::context, Stated69cd0::current, a_mode, a_current, a_input, entry: GUESS(low) STANDIN; a partial view of the owner, which is not identified
// Inputd69cd0, Inputd69cd0::Inputd69cd0, Inputd69cd0::~Inputd69cd0, Inputd69cd0::unk00, Inputd69cd0::elements, Inputd69cd0::unk30, a_other: GUESS(low) STANDIN; a value with a list of its own
// Ownerd6b060: from Ownerd6b060_d6b060.h, labelled there
#pragma once

#include "Ownerd6b060_d6b060.h"

#include <cstddef>
#include <cstdint>

// The value that is passed on. It is copied as a whole and owns the elements of its list.
class Inputd69cd0
{
public:
    Inputd69cd0(const Inputd69cd0& a_other);  // callee at 0xd6adf0, declared only

    // Cleans up the elements and frees their block.
    ~Inputd69cd0() { elements.Functiond6b060(); }

    std::uint64_t unk00[4];  // 00
    Ownerd6b060   elements;  // 20
    std::uint64_t unk30[2];  // 30
};
static_assert(offsetof(Inputd69cd0, elements) == 0x20, "elements offset");
static_assert(sizeof(Inputd69cd0) == 0x40, "Inputd69cd0 size");

class Stated69cd0
{
public:
    // Applies the value to the current entry.
    bool Functiond69cd0(Inputd69cd0 a_input);  // compared: 0xd69cd0

    // Presumably applies the value to the given entry; the meaning of the mode is unknown.
    bool Functiond6a6a0(std::uint32_t a_mode, void* a_current, Inputd69cd0 a_input);  // callee at 0xd6a6a0, declared only

    void* context;  // 00
    void* current;  // 08
};
static_assert(offsetof(Stated69cd0, current) == 0x08, "current offset");
