// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, g_memoryManager, g_memoryManagerState: declared and labelled in bscore/MemoryManager.h
// Item_6409e0, DataHandler_6409e0, Value_6409e0, Entry_6409e0, TableIter_6409e0, Table_6409e0, Owner_6409e0, DestroyEntry_641120, g_dataHandler_6409e0, Function6409e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

struct Item_6409e0 {
    virtual ~Item_6409e0();
};

struct DataHandler_6409e0 {
    void Notify_1b6ea0(Item_6409e0* item);
};

struct Value_6409e0 {
    Item_6409e0* item00;
    std::uint64_t unk08;
};

void DestroyEntry_641120(std::uint64_t& key, Value_6409e0& value);

struct Entry_6409e0 {
    std::uint64_t key00;
    Value_6409e0 val08;
    Entry_6409e0* next18;
};
static_assert(sizeof(Entry_6409e0) == 0x20, "Entry_6409e0 size");
static_assert(offsetof(Entry_6409e0, val08) == 0x08, "Entry_6409e0 val08 offset");
static_assert(offsetof(Entry_6409e0, next18) == 0x18, "Entry_6409e0 next18 offset");

struct TableIter_6409e0 {
    TableIter_6409e0(Entry_6409e0* current, Entry_6409e0* last) : cur(current), end(last) {}

    Entry_6409e0* operator->() const { return cur; }

    bool operator!=(const TableIter_6409e0& rhs) const { return cur != rhs.cur; }

    TableIter_6409e0& operator++()
    {
        do {
            ++cur;
        } while (cur < end && cur->next18 == nullptr);
        return *this;
    }

    Entry_6409e0* cur;
    Entry_6409e0* end;
};

struct Table_6409e0 {
    TableIter_6409e0 Begin()
    {
        Entry_6409e0* cur = nullptr;
        Entry_6409e0* end = nullptr;
        if (entries20 != nullptr) {
            cur = entries20;
            end = entries20 + capacity04;
            bool found = false;
            do {
                if (cur >= end) {
                    break;
                }
                if (cur->next18 != nullptr) {
                    found = true;
                } else {
                    ++cur;
                }
            } while (!found);
        }
        return TableIter_6409e0(cur, end);
    }

    TableIter_6409e0 End()
    {
        Entry_6409e0* const end = entries20 != nullptr ? entries20 + capacity04 : nullptr;
        return TableIter_6409e0(end, end);
    }

    void ClearAndFree()
    {
        Entry_6409e0* entry = entries20;
        if (entry != nullptr) {
            std::uint32_t count = capacity04;
            while (count != 0u) {
                --count;
                if (entry->next18 != nullptr) {
                    DestroyEntry_641120(entry->key00, entry->val08);
                    entry->next18 = nullptr;
                }
                ++entry;
            }
            Entry_6409e0* const storage = entries20;
            MemoryManager::Instance().Deallocate(storage, false);
            entries20 = nullptr;
            capacity04 = 0u;
            freeCount08 = 0u;
        } else {
            capacity04 = 0u;
            freeCount08 = 0u;
        }
        lastFree0C = 0u;
    }

    std::uint32_t unk00;
    std::uint32_t capacity04;
    std::uint32_t freeCount08;
    std::uint32_t lastFree0C;
    Entry_6409e0* sentinel10;
    std::uint64_t unk18;
    Entry_6409e0* entries20;
};
static_assert(offsetof(Table_6409e0, capacity04) == 0x04, "Table_6409e0 capacity04 offset");
static_assert(offsetof(Table_6409e0, entries20) == 0x20, "Table_6409e0 entries20 offset");

struct Owner_6409e0 {
    std::uint64_t unk00;
    Table_6409e0 table08;
};
static_assert(offsetof(Owner_6409e0, table08) == 0x08, "Owner_6409e0 table08 offset");

extern DataHandler_6409e0* g_dataHandler_6409e0;

void Function6409e0(void* unused, Owner_6409e0* owner);  // compared: 0x6409e0
