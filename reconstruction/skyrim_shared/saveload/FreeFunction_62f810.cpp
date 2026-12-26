// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; through bscore/BSTScatterTable.h and bscore/BSTHashMap_1200650.h, sibling names, sibling symbol names and a sibling iterator; through BGSSaveLoadManager_624650.h, run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x62f810 Function62f810
// CI hash: 0x62f810 ?Function62f810@@YA_NPEBV?$BSTHashMap@UCharacterKey@BGSSaveLoadManager@@VBSFixedString@@@@AEBUCharacterKey@BGSSaveLoadManager@@@Z
// Adapted bodies: none.
#include "FreeFunction_62f810.h"

// Tells whether the table has an entry for the character.
bool Function62f810(const PlayerNameTable62f810* a_table, const BGSSaveLoadManager::CharacterKey& a_key)
{
    const std::uint32_t hash = PlayerNameTable62f810::Table::HashOf(a_key);
    bool found = false;
    if (a_table->table.kStorage.pTable) {
        const PlayerNameTable62f810::EntryType* entry = &a_table->table.kStorage.pTable[hash & (a_table->table.uiSize - 1)];
        if (entry->pNext) {
            do {
                if (KeysEqual(entry->GetKey(), a_key)) {
                    found = true;
                } else {
                    entry = entry->pNext;
                }
            } while (!found && entry != a_table->table.pSentinel);
        }
    }
    return found;
}
