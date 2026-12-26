// Source exposure: mixed (sibling decompilation code; community headers through BGSAttackDataMap_44a880.h; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTScatterTable.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x44a880 BGSAttackDataMap::Copy
// CI hash: 0x44a880 ?Copy@BGSAttackDataMap@@QEAAXPEBV1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_4_f4.cpp:315 BGSAttackDataMap::Copy (CC0-1.0)
// Adapted bodies: BGSAttackDataMap::Copy
// source, attack: GUESS(low)
#include "BGSAttackDataMap_44a880.h"

// Replaces the attacks by copies of another map's.
void BGSAttackDataMap::Copy(const BGSAttackDataMap* a_other)
{
    if (this != a_other) {
        Clear();
        defaultDataRace = a_other->defaultDataRace;
        AttackDataTable::Iterator it = a_other->attackDataMap.Begin();
        while (it.entry != a_other->attackDataMap.End()) {
            NiPointer<BGSAttackData> source;
            // NOTE: original tests the entry, although the loop only stops at used ones.
            if (it.entry) {
                source = it.entry->Value;
            }
            ++it;
            NiPointer<BGSAttackData> attack(new BGSAttackData);
            *attack = *source;
            attackDataMap.SetAt(attack->event, attack);
        }
    }
}
