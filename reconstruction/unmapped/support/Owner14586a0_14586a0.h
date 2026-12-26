// Source exposure: mixed (the pinned image listing; through the merged headers unmapped/support/Owner14585a0_14585a0.h and unmapped/support/HookAllocator126c120.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x14585a0 (reconstruction/unmapped/support/Owner14585a0_14585a0.h).
// Owner14586a0, Member14586a0, Function1458b60, heapItems, inlineCount, items, a_other: GUESS(low) STANDIN; the program's own names are unknown
// Base14585a0: from unmapped/support/Owner14585a0_14585a0.h, labelled there
// HookedVector126c120, Item14583e0: from unmapped/support/HookAllocator126c120.h, labelled there
#pragma once

#include <cstddef>

#include "HookAllocator126c120.h"
#include "Owner14585a0_14585a0.h"

// guess: a list that has its first items in the object itself and all of them on the heap when there are more.
// The items in the object follow the count; how many fit there is not known, so they are not declared.
class Member14586a0
{
public:
    // Copies the items on the heap, starts with none in the object, then runs the second copy step.
    Member14586a0(const Member14586a0& a_other) :
        heapItems(a_other.heapItems),
        inlineCount(0)
    {
        Function1458b60(a_other);
    }

    // The second copy step; it takes over the items that a_other has in the object, and their count.
    void Function1458b60(const Member14586a0& a_other);  // callee at 0x1458b60, declared only

    HookedVector126c120<Item14583e0> heapItems;    // 00
    std::size_t                      inlineCount;  // 18
};
static_assert(offsetof(Member14586a0, inlineCount) == 0x18, "Member14586a0 inlineCount offset");

// A copy of a polymorphic object: the base copied, then the member copied.
class Owner14586a0 : public Base14585a0
{
public:
    // Copies the base, then copies the member; defined as the defaulted copy in the source file.
    Owner14586a0(const Owner14586a0& a_other);  // compared: 0x14586a0

    Member14586a0 items;  // 10
};
