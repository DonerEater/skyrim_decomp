// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations; another repository unit).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x782610 ProcessLists::GetNumberOfCrimes
// CI hash: 0x782610 ?GetNumberOfCrimes@ProcessLists@@QEBAHHPEBVActor@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_a_f4.cpp:736 ProcessLists::GetNumberofCrimes (CC0-1.0)
// Adapted bodies: ProcessLists::GetNumberOfCrimes, and CrimeListNode::CountCrimes in ProcessLists_782610.h
// node, count, crime, handle, criminal: GUESS(low)
#include "ProcessLists_782610.h"

// Counts the crimes of a type: those of one criminal, or all of them when none is given.
// BUG: original lets type 7 through, one past the last list.
int ProcessLists::GetNumberOfCrimes(std::int32_t a_type, const Actor* a_criminal) const
{
    if (static_cast<std::uint32_t>(a_type) <= kLastCheckedCrimeType) {
        const CrimeListNode* node = globalCrimes[a_type];
        int count = 0;
        if (node) {
            if (!a_criminal) {
                count = node->CountCrimes();
            } else {
                do {
                    const Crime* crime = node->item;
                    if (!crime) {
                        break;
                    }
                    const ActorHandle handle = crime->criminal;
                    ActorRefPtr criminal(handle);
                    if (criminal.get() == a_criminal) {
                        ++count;
                    }
                    node = node->next;
                } while (node);
            }
        }
        return count;
    }
    return 0;
}
