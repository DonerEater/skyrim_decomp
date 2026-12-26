// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1e0ea0 Function1e0ea0
// Adapted bodies: none.
#include "FreeFunction_1e0ea0.h"

#include <cfloat>

// Returns the highest-scoring armor in a_list that fills a_slot for a_actor.
TESObjectARMO* Function1e0ea0(
    EntryList1e0ea0* a_list,
    void* a_actor,
    std::int32_t a_slot)
{
    float bestScore = -FLT_MAX;
    TESObjectARMO* bestItem = nullptr;

    for (std::uint32_t i = 0; i < a_list->count10; ++i) {
        ListEntry1e0ea0* entry = a_list->entries08[i];
        if (entry != nullptr) {
            TESObjectARMO* item = dynamic_cast<TESObjectARMO*>(entry->form08);
            if (item != nullptr && a_slot != -1 && item->biped1B0.FillsBipedSlot(a_slot)) {
                const float score = ScoreItem1e0ea0(a_actor, item);
                if (score > bestScore) {
                    bestScore = score;
                    bestItem = item;
                }
            }
        }
    }

    return bestItem;
}
