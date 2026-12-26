// Source exposure: mixed (sibling sources; symbol names of the 2013 linker map and community declarations through the merged headers; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_f_o2.cpp:473
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140620000_3_o2.cpp:549 (KillTable)
// Adapted bodies: TESTopicInfo::KillSDM and ReleaseTable, after the cited sibling files; ReleaseTable is the KillTable of the second one, with the empty table handled as in ClearEachImpl of the merged bsscript/BSTScatterTableBase_9bb380.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f1380 TESTopicInfo::KillSDM
#include "TESTopicInfo_3f1380.h"

// Gives a block back to the engine heap.
inline void FreeStorage(void* a_storage)
{
    if (g_memoryManagerState != MemoryManagerReady) {
        g_memoryManager.EnsureInit(g_memoryManagerState);
    }
    g_memoryManager.Free(a_storage, false);
}

// Calls the visitor on every used entry and clears it; gives the storage back when asked to. A table without storage holds nothing.
// This is the KillTable of the cited sibling, a member of the table class there, with its choice to keep the storage; the merged ClearEachImpl has the
// same two parameters but frees through ReleaseEntries, which has no body for these tables. The first table has a clearing function of its own, 0x3f37e0.
template <class Key, class Value>
inline void ReleaseTable(BSTScatterTableBase<Key, Value>& a_table, void (*a_visit)(const Key&, const Value&), bool a_releaseStorage)
{
    if (a_table.entries) {
        auto* entry = a_table.entries;
        for (std::uint32_t remaining = a_table.capacity; remaining--; ++entry) {
            if (entry->next) {
                a_visit(entry->key, entry->value);
                entry->next = nullptr;
            }
        }
        if (a_releaseStorage) {
            FreeStorage(a_table.entries);
            a_table.entries = nullptr;
            a_table.capacity = 0;
        }
    } else {
        a_table.capacity = 0;
    }
    a_table.freeCount = a_table.capacity;
    a_table.lastFree = a_table.capacity;
}

// Empties the tables all topic infos share, at the end of the game.
void TESTopicInfo::KillSDM()
{
    g_table_209deb0.ClearEachImpl(Table174cf80::IgnoreEntry, true);
    ReleaseTable(g_table209dee0, DestroyEntry3f42b0, true);
    ReleaseTable(g_table209df10, DestroyEntry3f4370, true);
    ReleaseTable(g_table209df40, DestroyEntry3f4130, true);
}
