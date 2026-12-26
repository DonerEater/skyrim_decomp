// Source exposure: mixed (community class name and pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x397640 BGSPerk::Function397640
#include "BGSPerk_397640.h"

// Updates perk entries for a rank change and dispatches the rank change event.
void BGSPerk::Function397640(Actor* a_actor, std::uint8_t a_oldRank, std::uint8_t a_newRank)
{
    if (entryCount != 0)
    {
        PerkEntry** it = entries;
        PerkEntry** const end = it + entryCount;
        while (it != end)
        {
            PerkEntry*& entry = *it;
            if (entry != nullptr)
            {
                std::uint32_t rank = entry->rank + 1;
                if (rank == a_oldRank)
                {
                    entry->RemoveFromActor(a_actor);
                }
                else if (rank == a_newRank)
                {
                    entry->ApplyToActor(a_actor);
                }
            }
            ++it;
        }
    }

    PerkRankEvent evt;
    evt.actor = a_actor;
    evt.perk = this;
    evt.newRank = a_newRank;
    DispatchPerkRankEvent(GetPerkEventSource(), &evt);
}
