// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources, also through unmapped/support/ScatterTable_640b30.h; sibling-build symbol names through that header; run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_4_f4.cpp:293
// BGSCreatedObjectManager, BGSCreatedObjectManager::potions, BGSCreatedObjectManager::poisons, BGSCreatedObjectManager::lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCreatedObjectManager::DecrementRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSCreatedObjectManager::unk00, BGSCreatedObjectManager::unk98, CreatedItemMap, CreatedItemMap::unk00, CreatedItemMap::kernel, CreatedItemKernel, CreatedItemKernel::Data, CreatedItemKernel::Entry, a_item: GUESS(low)
// CreatedItemKernel::GetAt, CreatedItemKernel::SetAt, CreatedItemKernel::RemoveAt, CreatedItemKernel::DestructEntry, a_entry, a_key, a_value: GUESS(low); the two before the parameters as in bscore/BSTHashMap4b6800.h
// ScatterTable_640b30::SetAtImpl: from unmapped/support/ScatterTable_640b30.h, labelled there
// AlchemyItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// The table and its entries come from unmapped/support/ScatterTable_640b30.h, the guard from bscore/BSSpinLockGuard_199fa0.h; both labelled there
// MagicItem: from skyrim/magic/ActiveEffect_5bd8f0.h; TESBoundObject: from bsscript/Actor_6c5220.h; GarbageCollector: from bsscript/Actor_6ad970.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSSpinLockGuard_199fa0.h"
#include "../../bsscript/Actor_6ad970.h"
#include "../../bsscript/Actor_6c5220.h"
#include "../../skyrim/magic/ActiveEffect_5bd8f0.h"
#include "../../unmapped/support/ScatterTable_640b30.h"

// A potion or a poison. Partial view: the bases after the first one are left out.
class AlchemyItem : public MagicItem
{
};

// The created items by form ID. Colliding entries are chained; the last entry of a chain points to the sentinel, and a
// free entry has no next one.
class CreatedItemKernel : public ScatterTable_640b30
{
public:
    using Data = CreatedMagicItemData_640b30;
    using Entry = Entry_640b30;

    // Copies the value of a key; false when the key is not there.
    bool GetAt(std::uint32_t a_key, Data& a_value) const
    {
        const std::uint32_t hash = CRC_640b30(a_key);
        if (pTable) {
            const Entry* entry = &pTable[hash & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        a_value = entry->Value;
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != pSentinel);
            }
        }
        return false;
    }

    // Sets the value of a key.
    void SetAt(std::uint32_t a_key, const Data& a_value)
    {
        NoOpPreviousValueFunctor_640b30 previous;
        SetAtImpl(a_key, a_value, previous);
    }

    // Frees an entry.
    static void DestructEntry(Entry* a_entry)
    {
        a_entry->pNext = nullptr;
        a_entry->~Entry();
    }

    // Takes a key out and copies its value; false when the key is not there.
    bool RemoveAt(std::uint32_t a_key, Data& a_value)
    {
        const std::uint32_t hash = CRC_640b30(a_key);
        if (pTable) {
            Entry* entry = &pTable[hash & (uiSize - 1)];
            if (entry->pNext) {
                Entry* previous = nullptr;
                do {
                    if (entry->Key == a_key) {
                        a_value = entry->Value;
                        Entry* const next = entry->pNext;
                        if (next == pSentinel) {
                            if (previous) {
                                previous->pNext = pSentinel;
                            }
                            DestructEntry(entry);
                        } else {
                            // The next entry of the chain moves into the place that became free.
                            DestructEntry(entry);
                            memcpy_s(entry, sizeof(Entry), next, sizeof(Entry));
                            next->pNext = nullptr;
                        }
                        ++uiFree;
                        return true;
                    }
                    previous = entry;
                    entry = entry->pNext;
                } while (entry != pSentinel);
            }
        }
        return false;
    }
};

struct CreatedItemMap
{
    std::uint64_t     unk00;   // 00
    CreatedItemKernel kernel;  // 08
};
static_assert(sizeof(CreatedItemMap) == 0x30, "CreatedItemMap size");

class BGSCreatedObjectManager
{
public:
    void DecrementRef(AlchemyItem* a_item);  // compared: 0x63f650

    std::uint64_t  unk00[7];  // 00
    CreatedItemMap potions;   // 38
    CreatedItemMap poisons;   // 68
    std::uint64_t  unk98[6];  // 98
    BSSpinLock     lock;      // C8
};
static_assert(offsetof(BGSCreatedObjectManager, potions) == 0x38, "BGSCreatedObjectManager::potions offset");
static_assert(offsetof(BGSCreatedObjectManager, lock) == 0xC8, "BGSCreatedObjectManager::lock offset");
