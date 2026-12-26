// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation; names from the symbol files of sibling builds).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1e9610 TESLeveledList::RemoveArrayIndices
// CI hash: 0x1e9610 ?RemoveArrayIndices@TESLeveledList@@QEAAXAEBVIndexArray1e9610@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4.cpp:112
// Adapted bodies: the steps of RemoveArrayIndices, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4.cpp:112 (CC0-1.0)
#include "TESLeveledList_1e9610.h"

// Drops the entries whose places are named and keeps the others in their order.
void TESLeveledList::RemoveArrayIndices(const IndexArray1e9610& a_indices)
{
    const std::uint8_t newCount = numEntries - static_cast<std::uint8_t>(a_indices.size());
    if (newCount < numEntries) {
        LEVELED_OBJECT* newEntries = nullptr;
        if (newCount) {
            newEntries = new LEVELED_OBJECT[newCount];
            std::uint32_t keptCount = 0;
            for (std::uint8_t i = 0; i < numEntries; ++i) {
                if (a_indices.Find(i) == IndexArray1e9610::kNotFound) {
                    LEVELED_OBJECT& kept = newEntries[keptCount++];
                    LEVELED_OBJECT& old = entries[i];
                    kept.form = old.form;
                    kept.count = old.count;
                    kept.level = old.level;
                    kept.itemExtra = old.itemExtra;
                    entries[i].itemExtra = nullptr;
                }
            }
        }
        delete[] entries;
        entries = newEntries;
        numEntries = newCount;
    }
}
