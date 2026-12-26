// Source exposure: mixed (this project's unit for 0x1334e60; the pinned image listing).
// Code origin: partly adapted from that unit, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: ItemList_1345ec0 repeats EntryList_1334e60 of the merged unmapped/support/EntryList_1334e60.h (CC0-1.0) as a template.
// 0x1345ec0 ListPair_1345ec0::ListPair_1345ec0
#include "ListPair_1345ec0.h"

// Copies both lists.
ListPair_1345ec0::ListPair_1345ec0(const ListPair_1345ec0& a_other) :
    objects(a_other.objects),
    numbers(a_other.numbers)
{
}
