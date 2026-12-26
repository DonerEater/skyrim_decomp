// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; through bscore/BSTScatterTable.h and bscore/BSTHashMap_1200650.h, sibling names, sibling symbol names and a sibling iterator).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3a5290 BGSRelationship3a5290::GetRelationship
// CI hash: 0x3a5290 ?GetRelationship@BGSRelationship3a5290@@SAPEAV1@PEAVTESNPC3a5290@@0@Z
// Adapted bodies: none.
#include "BGSRelationship3a5290.h"

// Finds the relationship between two actor bases, or null.
BGSRelationship3a5290* BGSRelationship3a5290::GetRelationship(TESNPC3a5290* a_npc1, TESNPC3a5290* a_npc2)
{
    BGSRelationship3a5290* relationship = nullptr;
    if (a_npc1 && a_npc2) {
        const std::uint64_t key = RelationshipKey3a5290(a_npc1->formID, a_npc2->formID);
        const std::uint32_t hash = RelationshipTable3a5290::Table::HashOf(key);
        bool found = false;
        if (g_relationshipMap.table.kStorage.pTable) {
            const RelationshipTable3a5290::EntryType* entry = &g_relationshipMap.table.kStorage.pTable[hash & (g_relationshipMap.table.uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (KeysEqual(entry->GetKey(), key)) {
                        relationship = entry->Value;
                        found = true;
                    } else {
                        entry = entry->pNext;
                    }
                } while (!found && entry != g_relationshipMap.table.pSentinel);
            }
        }
    }
    return relationship;
}
