// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, merged units of this project; CrashLogger names, Fallout 4 PDB names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1c2000 TESDataHandler::Function1c2000
// CI hash: 0x1c2000 ?Function1c2000@TESDataHandler@@QEAA_NPEAVTESFile@@PEBUGroupHeader@@@Z
// Adapted bodies: none.
#include "TESDataHandler_1c2000.h"

// Tells whether the table has an entry with the key.
inline bool Contains(const ScatterTable_dbf0<Entry_dbf0>& a_table, std::uint32_t a_key)
{
    const std::uint32_t hash = HashKey(a_key);
    bool                found = false;
    if (a_table.entries) {
        const Entry_dbf0* entry = &a_table.entries[hash & (a_table.capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != a_table.sentinel);
        }
    }
    return found;
}

// Guess: tells whether a group of records of the file has to be read.
bool TESDataHandler::Function1c2000(TESFile* a_file, const GroupHeader* a_group)
{
    bool result = true;
    if (a_group) {
        switch (a_group->groupType) {
        case GroupHeader::kExteriorCellBlock:
        case GroupHeader::kExteriorCellSubBlock:
        case GroupHeader::kCellTemporaryChildren:
            if (!a_file || a_file->IsESM()) {
                result = false;
            }
            break;
        case GroupHeader::kTopicChildren:
            if (g_topic31e0a00 && g_topic31e0a00->data.subtype != Subtype::kSharedInfo) {
                // Guess: until the topic is initialized the member holds the form id of the quest.
                std::uint32_t questID = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(g_topic31e0a00->ownerQuest));
                TESForm::AddCompileIndex(questID, a_file);
                result = Contains(g_table_2077e78, questID);
            }
            break;
        }
    }
    return result;
}
