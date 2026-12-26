// Source exposure: mixed (the pinned image listing; the declarations of unmapped/support/Counted130a660.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj130a690, Member130a690, Member130a690::unk00, Obj130a690::member: GUESS(low) STANDIN
// Counted130a660: from unmapped/support/Counted130a660.h, labelled there
#pragma once

#include "Counted130a660.h"

#include <cstdint>

// The member torn down with the object; its contents are not identified.
struct Member130a690
{
    ~Member130a690();  // callee at 0x12ed480, declared only

    std::uint8_t unk00[0x28];  // 00
};

// A reference-counted object that owns one member with a destructor of its own.
class Obj130a690 : public Counted130a660
{
public:
    // Not compared: defined so that the compiler emits the deleting destructor compared here.
    Obj130a690();
    // Tears down the member, then the counted base.
    ~Obj130a690() override {}

    Member130a690 member;  // 10
};

static_assert(sizeof(Obj130a690) == 0x38, "object size");
