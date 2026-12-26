// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; solved units; the pinned image listing).
// Code origin: drafted from the pinned image listing; the header says what follows the cited sibling body; names are labelled in the header
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_a_o2.cpp:840
// 0xf1e8a0 NiBackToFrontAccumulator::RegisterObjectArray
// Adapted bodies: none here; the header names its own
#include "NiBackToFrontAccumulator_f1e8a0.h"

// Queues every visible shape, in order, at the end of the list that is later sorted and drawn.
void NiBackToFrontAccumulator::RegisterObjectArray(NiVisibleArray& a_visibleArray)
{
    const std::uint32_t count = a_visibleArray.currentSize;
    for (std::uint32_t i = 0; i < count; ++i) {
        itemsList.AddTail(a_visibleArray.array[i]);
    }
}
