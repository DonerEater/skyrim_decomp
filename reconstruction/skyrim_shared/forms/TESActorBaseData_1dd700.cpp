// Source exposure: mixed (community headers; 2013 map symbol names and the Fallout 4 sibling, through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the append, which adapts BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h; the removal and the position type come from reconstruction/unmapped/support/FreeFunction_202ba0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// 0x1dd700 TESActorBaseData::AddFaction
// CI hash: 0x1dd700 ?AddFaction@TESActorBaseData@@QEAAXPEAVTESFaction@@C@Z
// Adapted bodies: AppendFaction adapts BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through the included header.
// kFactionMemoryContext, kChangeFactions, kFactionRemoved, scope, found, it, base (local names): GUESS(low)
#include "TESActorBaseData_1dd700.h"

#include "../../bscore/MemoryContextScope.h"

namespace
{
    constexpr std::uint32_t kFactionMemoryContext = 0x65;
    constexpr std::uint32_t kChangeFactions = 0x40;
    constexpr std::int8_t kFactionRemoved = -1;
}

// Enters the memory context scope, and with no faction does nothing more. Otherwise gives the first matching entry the rank (a rank of -1 removes that
// entry instead), appends an entry when none matched, even for a rank of -1, and flags the owning actor base.
void TESActorBaseData::AddFaction(TESFaction* a_faction, std::int8_t a_rank)
{
    MemoryContextScope scope(kFactionMemoryContext);
    if (a_faction) {
        bool found = false;
        FactionPosition it = BeginFaction(factions);
        while (!found && EndFaction(factions).pointer != it.pointer) {
            found = it.pointer->faction == a_faction;
            if (found) {
                if (a_rank == kFactionRemoved) {
                    it = factions.RemoveAt(it);
                } else {
                    it.pointer->rank = a_rank;
                    // NOTE: the loop ends here, so nothing reads the advanced position.
                    ++it.pointer;
                }
            } else {
                ++it.pointer;
            }
        }
        if (!found) {
            AppendFaction(factions, FACTION_RANK(a_faction, a_rank));
        }
        // NOTE: the owner is tested although it cannot be null here; the match needs the test.
        TESActorBase* base = static_cast<TESActorBase*>(this);
        if (base) {
            base->AddChange(kChangeFactions);
        }
    }
}
