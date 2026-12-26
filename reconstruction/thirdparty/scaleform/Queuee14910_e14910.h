// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/FreeFunction_e14990.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Queuee14910: STANDIN GUESS(low); the owner is not known
// Queuee14910::Functione14910, unk00, first, last: GUESS(low)
// ListNode_e14990, next_08, prev_10: from unmapped/support/FreeFunction_e14990.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_e14990.h"

// A list with a first and a last node. Presumably the same object as ListOwner_e14990, which stops in front of the two
// pointers.
class Queuee14910
{
public:
    // Takes the first node out of the list and returns it, or null when the list is empty.
    ListNode_e14990* Functione14910();  // compared: 0xe14910

    std::uint8_t unk00[0x30];  // 00
    ListNode_e14990* first;    // 30
    ListNode_e14990* last;     // 38
};
static_assert(offsetof(Queuee14910, first) == 0x30, "first offset");
static_assert(offsetof(Queuee14910, last) == 0x38, "last offset");
