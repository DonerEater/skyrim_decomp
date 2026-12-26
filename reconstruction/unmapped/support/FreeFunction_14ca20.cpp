// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; sibling game-code names through bscore/BSSimpleList_2409f0.h, labelled there; a partial view of EffectSetting, which skyrim_shared/magic/EffectSetting.h declares).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14ca20 Function14ca20
// CI hash: 0x14ca20 ?Function14ca20@@YAPEAV?$BSSimpleList@PEAUEffectSetting_14ca20@@@@PEBUEffectFilter_14ca20@@_NI1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_2_o2.cpp:13
// Adapted bodies: Function14ca20, from src/f4staging/f4blk_140070000_2_o2.cpp (0x140072120) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_14ca20.h"

// Returns a new list of the records that pass the filter (all when there is none), sorted by the text of their name component when asked.
RecordList_14ca20* Function14ca20(const EffectFilter_14ca20* filter, bool matchAny, std::uint32_t requiredFlags, bool sortByName)
{
    RecordList_14ca20* result = new RecordList_14ca20(0);
    for (RecordList_14ca20* source = &g_object2076650; source; source = source->m_pkNext) {
        EffectSetting_14ca20* entry = source->m_item;
        if (!entry) {
            break;
        }
        if (filter && !Function14b390(entry, filter, matchAny, requiredFlags)) {
            continue;
        }
        if (sortByName) {
            bool inserted = false;
            for (RecordList_14ca20 *node = result, *previous = 0; node && !inserted; previous = node, node = node->m_pkNext) {
                if (!node->m_item) {
                    node->m_item = entry;
                    inserted = true;
                } else if (std::strcmp(entry->displayName.name(), node->m_item->displayName.name()) <= 0) {
                    if (!previous) {
                        result->AddHead(entry, 0, 0);
                    } else {
                        RecordList_14ca20* added = new RecordList_14ca20(entry);
                        previous->m_pkNext = added;
                        added->m_pkNext = node;
                    }
                    inserted = true;
                } else if (!node->m_pkNext) {
                    node->m_pkNext = new RecordList_14ca20(entry);
                    inserted = true;
                }
            }
        } else {
            result->AddHead(entry, 0, 0);
        }
    }
    return result;
}
