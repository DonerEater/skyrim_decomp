// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x782740 ProcessLists::GetCrimeinGlobalCrimeList
// CI hash: 0x782740 ?GetCrimeinGlobalCrimeList@ProcessLists@@QEBAPEAUCrime@@PEAVActor@@PEAVTESObjectREFR@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_b_f4.cpp:12 ProcessLists::GetCrimeinGlobalCrimeList (CC0-1.0)
// Adapted bodies: ProcessLists::GetCrimeinGlobalCrimeList from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "ProcessLists_782740.h"

// Walks the list of one crime type until a crime names both the actor and the reference.
// BUG: original lets type 7 through, one past the last list.
Crime* ProcessLists::GetCrimeinGlobalCrimeList(Actor* a_criminal, TESObjectREFR* a_item, std::int32_t a_type) const
{
    if (static_cast<std::uint32_t>(a_type) <= kLastCheckedCrimeType) {
        const CrimeListNode* node = globalCrimes[a_type];
        Crime* result = nullptr;
        while (node && node->item && !result) {
            Crime* crime = node->item;
            node = node->next;

            const BSPointerHandle<Actor> criminalHandle = crime->criminal;
            const ActorHandlePtr criminal(criminalHandle);
            const ObjectRefHandle itemHandle = crime->item;
            const ObjectRefHandlePtr item(itemHandle);
            if (criminal.get() == a_criminal && item.get() == a_item) {
                result = crime;
            }
        }
        return result;
    }
    return nullptr;
}
