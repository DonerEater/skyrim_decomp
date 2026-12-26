// Source exposure: mixed (the pinned image listing; community declarations, sibling-build symbol names and CrashLogger PDB names through the included headers; 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ItemListab8fb0, Itemab8fb0, CollectByOwner, unk00, unk08, owner, items, a_owner, a_found, item: GUESS(low) STANDIN
// GrowingArray: from bshavok/GrowingArray_ab8fb0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GrowingArray_ab8fb0.h"

struct Itemab8fb0
{
    std::uint64_t unk00[5];  // 00
    const void*   owner;     // 28
};
static_assert(offsetof(Itemab8fb0, owner) == 0x28, "owner offset");

class ItemListab8fb0
{
public:
    void CollectByOwner(const void* a_owner, GrowingArray<Itemab8fb0*>& a_found) const;

    std::uint64_t        unk00;  // 00
    std::uint64_t        unk08;  // 08
    hkArray<Itemab8fb0*> items;  // 10
};
