// Source exposure: mixed (community headers and symbol-table names through the included ExteriorCellLoader_2a1aa0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, over the table class of ExteriorCellLoader_2a1aa0.h.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2a3290 ExteriorCellScatterTable::RemoveAtImpl
// CI hash: 0x2a3290 ?RemoveAtImpl@ExteriorCellScatterTable@@QEAA?AUIterator@1@AEBU21@@Z
// Adapted bodies: none.
// a_it, entry, next, removed, previous, found, result: GUESS(low)
#include "ExteriorCellScatterTable_2a3290.h"

// Removes the entry the iterator stands on, if it stands on a used one, and returns an iterator on the next used
// entry. An entry that ends its chain is unlinked from the entry before it, if there is one, and its slot is freed; any
// other takes over the key, value and link of its successor, whose slot is freed instead. The
// iterator then moves on only when the freed slot is at a lower address than this one. When it is at a higher one, the
// iterator stays, because the entry moved here was not visited yet. A null iterator is returned unchanged.
ExteriorCellScatterTable::Iterator ExteriorCellScatterTable::RemoveAtImpl(const Iterator& a_it)
{
    ExteriorCellEntry* entry = a_it.cur;
    if (entry) {
        ExteriorCellEntry* next = entry->pNext;
        if (next) {
            ExteriorCellEntry* removed;
            if (next == pSentinel) {
                ExteriorCellEntry* previous = &pTable[CRC_2a1950(entry->Key) & (uiSize - 1)];
                if (previous != entry) {
                    while (previous->pNext != entry) {
                        previous = previous->pNext;
                    }
                    previous->pNext = pSentinel;
                }
                removed = entry;
                ++entry;
            } else {
                entry->Key = next->Key;
                entry->Value = next->Value;
                entry->pNext = next->pNext;
                removed = next;
                if (removed < entry) {
                    ++entry;
                }
            }
            // the freed slot is marked empty and its entry destroyed
            removed->pNext = nullptr;
            removed->~ExteriorCellEntry();
            ++uiFree;
        }
        bool found = false;
        do {
            if (entry >= a_it.end) {
                break;
            }
            if (entry->pNext) {
                found = true;
            } else {
                ++entry;
            }
        } while (!found);
    }
    Iterator result;
    result.cur = entry;
    result.end = a_it.end;
    return result;
}
