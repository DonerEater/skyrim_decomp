// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Heap_e3baa0, RefNode_e3baa0, RefPtr_e3baa0, Cursor_e3baa0, Entry_e3baa0, EntryList_e3baa0, InnerIter_e3baa0, OuterIter_e3baa0, g_heap_e3baa0, Functione3baa0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_e3baa0
{
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void Free(void* a_ptr);
};

extern Heap_e3baa0* g_heap_e3baa0;  // global at 0x3275ae0

struct RefNode_e3baa0
{
    std::uint32_t refCount;

    void Destroy();  // callee: 0xd403b0
};

struct RefPtr_e3baa0
{
    RefNode_e3baa0* ptr;

    inline RefPtr_e3baa0& operator=(const RefPtr_e3baa0& a_rhs)
    {
        RefNode_e3baa0* old = ptr;
        if (old != nullptr) {
            if (--old->refCount == 0) {
                old->Destroy();
                g_heap_e3baa0->Free(old);
            }
        }
        ptr = a_rhs.ptr;
        return *this;
    }
};

struct Cursor_e3baa0
{
    void*         ptr;
    std::uint64_t offset;
};

struct Entry_e3baa0
{
    std::uint64_t unk00;
    std::uint64_t count;
    std::uint8_t  unk10[0x10];
    std::uint8_t  data20[0x18];
    std::uint64_t field38;
};
static_assert(offsetof(Entry_e3baa0, count) == 0x08, "Entry_e3baa0::count");
static_assert(offsetof(Entry_e3baa0, data20) == 0x20, "Entry_e3baa0::data20");
static_assert(offsetof(Entry_e3baa0, field38) == 0x38, "Entry_e3baa0::field38");

struct EntryList_e3baa0
{
    Entry_e3baa0** data;
    std::int64_t   count;
};

struct InnerIter_e3baa0
{
    RefPtr_e3baa0 node;
    std::uint64_t field08;
    std::uint16_t field10;
    void*         basePtr;
    Cursor_e3baa0 cursor;
    Entry_e3baa0* table;
    std::uint64_t index;

    void Advance();  // callee: 0xe3bba0

    inline bool IsEnd() const
    {
        return table == nullptr || index >= table->count;
    }

    inline InnerIter_e3baa0(Entry_e3baa0* a_entry)
        : node{nullptr}
        , field08(0)
        , field10(0)
        , basePtr(a_entry->data20)
        , cursor{a_entry->data20, 0}
        , table(a_entry)
        , index(0)
    {}
};
static_assert(offsetof(InnerIter_e3baa0, cursor) == 0x20, "InnerIter_e3baa0::cursor");
static_assert(offsetof(InnerIter_e3baa0, table) == 0x30, "InnerIter_e3baa0::table");
static_assert(offsetof(InnerIter_e3baa0, index) == 0x38, "InnerIter_e3baa0::index");
static_assert(sizeof(InnerIter_e3baa0) == 0x40, "InnerIter_e3baa0 size");

struct OuterIter_e3baa0
{
    EntryList_e3baa0* list;
    std::int64_t      index;
    InnerIter_e3baa0  inner;
    std::uint64_t     unk50;
    std::uint64_t     field58;
};
static_assert(offsetof(OuterIter_e3baa0, inner) == 0x10, "OuterIter_e3baa0::inner");
static_assert(offsetof(OuterIter_e3baa0, field58) == 0x58, "OuterIter_e3baa0::field58");

void Functione3baa0(OuterIter_e3baa0* a_iter);  // compared: 0xe3baa0
