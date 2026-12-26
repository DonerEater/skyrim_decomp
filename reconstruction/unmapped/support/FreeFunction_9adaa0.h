// Source exposure: binary-analysis (the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b1e50.cpp:112 resembles Iterator::operator* (found by the origin check only; the body was not opened and nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_f_f4.cpp:86 resembles Iterator::operator++ (found by the origin check only; the body was not opened and nothing was adapted from it; CC0-1.0)
// Object_9adaa0, Handler_9adaa0, String_9adaa0, HeapAllocator_9adaa0, ArrayBase_9adaa0, EntryList_9adaa0, Table_9adaa0, Entry, Iterator, Teardown_9adaa0, ClearList_9adaa0, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, OnRemove, Clear, ForEach, Functor, FindOccupied, Begin, End, UnregisterFunctor, functor, data, capacity, unk0C, size, handle, value, next, current, end, unk00, freeCount, lastFree, unk10, unk18, entries, unk08, handler, name, list, unk40, table, a_handle, a_value, a_list, a_freeStorage, a_teardown, a_freeEntries, a_functor, a_start, a_end, a_current, a_other, found, cur, it, stop: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void Teardown_9adaa0(std::uint64_t& a_handle, void*& a_value);  // callee at 0x9b1860

struct Handler_9adaa0
{
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void OnRemove(std::uint64_t a_handle) = 0;
};

struct String_9adaa0
{
    ~String_9adaa0();  // callee at 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(String_9adaa0) == 0x8, "String_9adaa0 size");

struct HeapAllocator_9adaa0
{
    ~HeapAllocator_9adaa0();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(HeapAllocator_9adaa0) == 0x10, "HeapAllocator_9adaa0 size");

struct ArrayBase_9adaa0
{
    ~ArrayBase_9adaa0();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};
static_assert(sizeof(ArrayBase_9adaa0) == 0x4, "ArrayBase_9adaa0 size");

struct EntryList_9adaa0;
void ClearList_9adaa0(EntryList_9adaa0* a_list, bool a_freeStorage);  // callee at 0x9b1540

struct EntryList_9adaa0 : public HeapAllocator_9adaa0, public ArrayBase_9adaa0
{
    ~EntryList_9adaa0()
    {
        ClearList_9adaa0(this, true);
    }
};
static_assert(sizeof(EntryList_9adaa0) == 0x18, "EntryList_9adaa0 size");

struct Table_9adaa0
{
    struct Entry
    {
        std::uint64_t handle;  // 00
        void*         value;   // 08
        Entry*        next;    // 10
    };
    static_assert(sizeof(Entry) == 0x18, "Table_9adaa0::Entry size");

    struct Iterator
    {
        Iterator() : current(nullptr), end(nullptr) {}
        Iterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const Iterator& a_other) const { return current != a_other.current; }
        const Entry& operator*() const { return *current; }
        const Iterator& operator++()
        {
            do {
                ++current;
            } while (current < end && !current->next);
            return *this;
        }

        Entry*       current;  // 00
        const Entry* end;      // 08
    };

    static Entry* FindOccupied(Entry* a_start, const Entry* a_end)
    {
        bool found = false;
        Entry* cur = a_start;
        while (!found && cur < a_end) {
            if (cur->next) {
                found = true;
            } else {
                ++cur;
            }
        }
        return cur;
    }

    Iterator Begin() const
    {
        Iterator it;
        if (entries) {
            const Entry* stop = entries + capacity;
            it = Iterator(FindOccupied(entries, stop), stop);
        }
        return it;
    }

    Iterator End() const
    {
        Iterator stop;
        if (entries) {
            stop = Iterator(entries + capacity, entries + capacity);
        } else {
            stop = Iterator();
        }
        return stop;
    }

    void Clear(void (*a_teardown)(std::uint64_t&, void*&), bool a_freeEntries);  // callee at 0x9b0600

    template <class Functor>
    void ForEach(Functor& a_functor) const
    {
        Iterator it;
        Iterator stop;
        it = Begin();
        stop = End();
        while (it != stop) {
            a_functor((*it).handle, (*it).value);
            ++it;
        }
    }

    ~Table_9adaa0()
    {
        Clear(&Teardown_9adaa0, true);
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    std::uint64_t unk10;      // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};
static_assert(sizeof(Table_9adaa0) == 0x28, "Table_9adaa0 size");

struct Object_9adaa0
{
    virtual ~Object_9adaa0();  // compared: 0x9adaa0

    std::uint64_t    unk08;    // 08
    Handler_9adaa0*  handler;  // 10
    std::uint64_t    unk18;    // 18
    String_9adaa0    name;     // 20
    EntryList_9adaa0 list;     // 28
    std::uint64_t    unk40;    // 40
    Table_9adaa0     table;    // 48
};
static_assert(offsetof(Object_9adaa0, handler) == 0x10, "Object_9adaa0::handler offset");
static_assert(offsetof(Object_9adaa0, name) == 0x20, "Object_9adaa0::name offset");
static_assert(offsetof(Object_9adaa0, list) == 0x28, "Object_9adaa0::list offset");
static_assert(offsetof(Object_9adaa0, table) == 0x48, "Object_9adaa0::table offset");
