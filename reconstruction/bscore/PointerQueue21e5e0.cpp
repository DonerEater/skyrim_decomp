// Source exposure: mixed (sibling decompilation code; community headers through PointerQueue21e5e0.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x21e5e0 PointerQueue21e5e0::MoveTo
// CI hash: 0x21e5e0 ?MoveTo@PointerQueue21e5e0@@QEAAXAEAV1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402b0000_8_o2.cpp:198 BSTObjectArena::const_iterator::operator++ (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402b0000_8_o2.cpp:213 BSTObjectArena::begin (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402b0000_8_o2.cpp:219 BSTObjectArena::end (CC0-1.0)
// Adapted bodies: PointerQueue21e5e0::begin, PointerQueue21e5e0::end, PointerQueue21e5e0::iterator::operator++
// pointer: GUESS(low)
#include "PointerQueue21e5e0.h"

#include <new>
#include <utility>

// Empties the other queue and moves every object of this one there. This one keeps its places, which are empty then.
void PointerQueue21e5e0::MoveTo(PointerQueue21e5e0& a_target)
{
    a_target.Clear(false);
    for (Pointer20c650& pointer : *this) {
        new (a_target.AddUninitialized()) Pointer20c650(std::move(pointer));
    }
}
