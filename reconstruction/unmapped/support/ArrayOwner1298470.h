// Source exposure: mixed (2013 map symbol names; community and sibling declarations through the included header; the pinned image listing; CrashLogger PDB names through the included headers).
// Code origin: original, from the pinned image listing; the array is the one of the merged BSTArray_52e550.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayOwner1298470, SetItems, a_items, unk00, items: GUESS(low) STANDIN; the class is not known
// BSTArray_52e550, Value1298940: declared in the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/Value1298940.h"

class ArrayOwner1298470
{
public:
    // Replaces the items by copies of the given ones.
    void SetItems(const BSTArray_52e550<Value1298940>& a_items);  // compared: 0x1298470

    std::uint8_t                   unk00[0x80];  // 00
    BSTArray_52e550<Value1298940> items;        // 80
};
static_assert(offsetof(ArrayOwner1298470, items) == 0x80, "ArrayOwner1298470::items offset");
