// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objafe950, Objafe950::Functionafe950, Objafe950::unk00, Objafe950::unk08, Objafe950::unk10, a_receiver, a_value: GUESS(low) STANDIN; the owner class is not known, only what the function reads is declared
// Objb5b250, Objb5b250::Functionb5b250, DataBb5b250: from unmapped/support/Objb5b250.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Objb5b250.h"

// A partial view of the class that owns the function.
class Objafe950
{
public:
    // Hands its two members to the receiver, when the receiver and both members are set.
    void Functionafe950(Objb5b250* a_receiver, float a_value);  // compared: 0xafe950

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08, presumably an address; the callee declares it as a number
    DataBb5b250*  unk10;  // 10
};
static_assert(offsetof(Objafe950, unk10) == 0x10, "Objafe950::unk10 offset");
