// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Value_d1a910, Entry_d1a910, TableData_d1a910, HashTable_d1a910, HashMap_d1a910, Node_d1a910, Queue_d1a910, Obj_d1a910, Functiond1a910: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Queue_d1a910;

struct Value_d1a910 {
    void Mark_d0b530(Queue_d1a910* queue);

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(Value_d1a910) == 0x20, "Value_d1a910 size");

struct Entry_d1a910 {
    std::intptr_t nextInChain00;
    std::uint64_t key08;
    Value_d1a910 value10;
};
static_assert(sizeof(Entry_d1a910) == 0x30, "Entry_d1a910 size");
static_assert(offsetof(Entry_d1a910, value10) == 0x10, "Entry_d1a910 value10 offset");

struct TableData_d1a910 {
    std::uintptr_t entryCount00;
    std::uintptr_t sizeMask08;
    Entry_d1a910 entries10[1];
};
static_assert(offsetof(TableData_d1a910, sizeMask08) == 0x08, "TableData_d1a910 sizeMask08 offset");
static_assert(offsetof(TableData_d1a910, entries10) == 0x10, "TableData_d1a910 entries10 offset");

struct HashTable_d1a910 {
    Entry_d1a910& EntryAt(std::uintptr_t idx) const
    {
        return data00->entries10[idx];
    }

    struct Iterator {
        HashTable_d1a910* table;
        std::intptr_t index;

        Iterator() : table(nullptr), index(0) {}

        Iterator(HashTable_d1a910* a_table, std::intptr_t a_index) : table(a_table), index(a_index) {}

        bool IsEnd() const
        {
            return table == nullptr || table->data00 == nullptr || index > static_cast<std::intptr_t>(table->data00->sizeMask08);
        }

        Value_d1a910& GetValue() const
        {
            return table->data00->entries10[index].value10;
        }

        void Next()
        {
            TableData_d1a910* const data = table->data00;
            if (index <= static_cast<std::intptr_t>(data->sizeMask08)) {
                ++index;
                if (static_cast<std::uintptr_t>(index) <= data->sizeMask08) {
                    Entry_d1a910* entry = &table->EntryAt(static_cast<std::uintptr_t>(index));
                    while (static_cast<std::uintptr_t>(index) <= data->sizeMask08 && entry->nextInChain00 == -2) {
                        ++index;
                        ++entry;
                    }
                }
            }
        }
    };

    Iterator Begin()
    {
        if (data00 == nullptr) {
            return Iterator();
        }
        std::uintptr_t idx = 0;
        while (idx <= data00->sizeMask08 && EntryAt(idx).nextInChain00 == -2) {
            ++idx;
        }
        return Iterator(this, static_cast<std::intptr_t>(idx));
    }

    TableData_d1a910* data00;
};

struct HashMap_d1a910 {
    struct Iterator {
        HashTable_d1a910::Iterator inner;

        Iterator() : inner() {}
        explicit Iterator(const HashTable_d1a910::Iterator& a_inner) : inner(a_inner) {}

        bool IsEnd() const { return inner.IsEnd(); }
        Value_d1a910& GetValue() const { return inner.GetValue(); }
        void Next() { inner.Next(); }
    };

    Iterator Begin() { return Iterator(table.Begin()); }

    HashTable_d1a910 table;
};

struct Node_d1a910 {
    bool IsQueued() const
    {
        return (flags10 >> 27) & 1;
    }

    std::uint64_t unk00;
    Node_d1a910* next08;
    std::uint32_t flags10;
    std::uint32_t unk14;
    Node_d1a910* prev18;
};
static_assert(offsetof(Node_d1a910, next08) == 0x08, "Node_d1a910 next08 offset");
static_assert(offsetof(Node_d1a910, flags10) == 0x10, "Node_d1a910 flags10 offset");
static_assert(offsetof(Node_d1a910, prev18) == 0x18, "Node_d1a910 prev18 offset");

struct Queue_d1a910 {
    std::uint8_t unk00[0x58];
    Node_d1a910* tail58;
};
static_assert(offsetof(Queue_d1a910, tail58) == 0x58, "Queue_d1a910 tail58 offset");

struct Obj_d1a910 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    HashMap_d1a910 table20;
    Node_d1a910* node28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    Value_d1a910 value48;
    Value_d1a910 value68;
};
static_assert(offsetof(Obj_d1a910, table20) == 0x20, "Obj_d1a910 table20 offset");
static_assert(offsetof(Obj_d1a910, node28) == 0x28, "Obj_d1a910 node28 offset");
static_assert(offsetof(Obj_d1a910, value48) == 0x48, "Obj_d1a910 value48 offset");
static_assert(offsetof(Obj_d1a910, value68) == 0x68, "Obj_d1a910 value68 offset");

void Functiond1a910(Obj_d1a910* self, Queue_d1a910* queue);  // compared: 0xd1a910
