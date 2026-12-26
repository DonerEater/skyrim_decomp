// Source exposure: mixed (through NiSkinPartition_f06bd0.h: community headers and symbol tables; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the one GPL-3.0 CommonLibSSE name (Clone) is only included, through gamebryo/nimain/NiObject.h, which states that licence; nothing in this file is adapted from it.
// IndexMergef08d30, IndexMergef08d30::IndexMergef08d30: STANDIN GUESS(low); a walk over two index lists at the same time, as the functions after it at 0xf08d60 and 0xf08d80 use it
// positions, current, lists, a_first, a_second: GUESS(low)
// NiSkinPartition, NiSkinPartition::IndexSet: from gamebryo/nimain/NiSkinPartition_f06bd0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiSkinPartition_f06bd0.h"

// Declared again: the merged unmapped/support/FreeFunction_f08d80.h shows the same object as Cursor_f08d80, without a constructor and
// with its own type for the lists. The pairs are arrays here because the constructor treats both lists the same way.
// Walks two lists of indices side by side and holds the current index of each.
class IndexMergef08d30
{
public:
    // Starts at the first index of both lists.
    IndexMergef08d30(const NiSkinPartition::IndexSet& a_first, const NiSkinPartition::IndexSet& a_second);  // compared: 0xf08d30

    std::uint32_t                    positions[2];  // 00
    std::uint16_t                    current[2];    // 08
    const NiSkinPartition::IndexSet* lists[2];      // 10
};
static_assert(sizeof(IndexMergef08d30) == 0x20, "IndexMergef08d30 size");
