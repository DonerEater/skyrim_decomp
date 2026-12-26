// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the pointer types are those of the merged FreeFunction_f97980, whose body has the same shape.
// SPDX-License-Identifier: CC0-1.0
// Function1573640, Owner1573640, unk00, unk28, pointer20, pointer48, a_owner, a_object: GUESS(low) STANDIN; the owner is unknown
// RefObjectf97980, SmartPtrf97980: from FreeFunction_f97980.h, which labels them
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_f97980.h"

// A partial view: two references that are always set together here.
struct Owner1573640
{
    std::uint8_t   unk00[0x20];  // 00
    SmartPtrf97980 pointer20;    // 20
    std::uint8_t   unk28[0x20];  // 28
    SmartPtrf97980 pointer48;    // 48
};
static_assert(offsetof(Owner1573640, pointer20) == 0x20, "pointer20 offset");
static_assert(offsetof(Owner1573640, pointer48) == 0x48, "pointer48 offset");

void Function1573640(Owner1573640* a_owner, RefObjectf97980* a_object);  // compared: 0x1573640
