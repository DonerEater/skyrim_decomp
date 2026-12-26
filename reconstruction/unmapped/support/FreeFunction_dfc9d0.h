// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondfc9d0, Heap_dfc9d0, KeyObj_dfc9d0, KeyPtr_dfc9d0, Hasher_dfc9d0, Entry_dfc9d0, Table_dfc9d0, HashSet_dfc9d0, g_heap_3275ae0_dfc9d0, Destroy_d403b0, Hash_dfdb70, Equal_dfd7a0, Add_dfcd30, FindIndex, Release, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Free_60, refCount00, ptr00, nextInChain00, hashIndex08, value10, entryCount00, sizeMask08, entries10, table00, a_ptr, a_rhs, a_key, a_lhs, a_heap, a_hash, a_self: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_dfc9d0
{
    virtual void Slot00();               // 00
    virtual void Slot01();               // 08
    virtual void Slot02();               // 10
    virtual void Slot03();               // 18
    virtual void Slot04();               // 20
    virtual void Slot05();               // 28
    virtual void Slot06();               // 30
    virtual void Slot07();               // 38
    virtual void Slot08();               // 40
    virtual void Slot09();               // 48
    virtual void Slot0A();               // 50
    virtual void Slot0B();               // 58
    virtual void Free_60(void* a_ptr);   // 60
};

extern Heap_dfc9d0* g_heap_3275ae0_dfc9d0;  // rva: 0x3275ae0

struct KeyObj_dfc9d0
{
    void Destroy_d403b0();  // callee at 0xd403b0

    void Release()
    {
        if (--refCount00 == 0u) {
            Destroy_d403b0();
            g_heap_3275ae0_dfc9d0->Free_60(this);
        }
    }

    std::uint32_t refCount00;  // 00
};

struct KeyPtr_dfc9d0
{
    KeyPtr_dfc9d0(const KeyPtr_dfc9d0& a_rhs) :
        ptr00(a_rhs.ptr00)
    {
        if (ptr00 != nullptr) {
            ++ptr00->refCount00;
        }
    }

    ~KeyPtr_dfc9d0()
    {
        if (ptr00 != nullptr) {
            ptr00->Release();
        }
    }

    KeyPtr_dfc9d0& operator=(const KeyPtr_dfc9d0& a_rhs)
    {
        if (a_rhs.ptr00 != nullptr) {
            ++a_rhs.ptr00->refCount00;
        }
        if (ptr00 != nullptr) {
            ptr00->Release();
        }
        ptr00 = a_rhs.ptr00;
        return *this;
    }

    KeyObj_dfc9d0* ptr00;  // 00
};
static_assert(sizeof(KeyPtr_dfc9d0) == 0x08, "KeyPtr_dfc9d0 size");

struct Hasher_dfc9d0
{
    std::size_t Hash_dfdb70(KeyObj_dfc9d0* a_key) const;  // callee at 0xdfdb70
};

bool Equal_dfd7a0(KeyObj_dfc9d0* a_lhs, KeyObj_dfc9d0* a_rhs);  // callee at 0xdfd7a0

struct Entry_dfc9d0
{
    std::intptr_t nextInChain00;  // 00 (-2 empty, -1 end)
    std::size_t   hashIndex08;    // 08
    KeyPtr_dfc9d0 value10;        // 10
};
static_assert(sizeof(Entry_dfc9d0) == 0x18, "Entry_dfc9d0 size");

struct Table_dfc9d0
{
    std::size_t  entryCount00;  // 00
    std::size_t  sizeMask08;    // 08
    Entry_dfc9d0 entries10[1];  // 10
};
static_assert(offsetof(Table_dfc9d0, sizeMask08) == 0x08, "Table_dfc9d0::sizeMask08 offset");
static_assert(offsetof(Table_dfc9d0, entries10) == 0x10, "Table_dfc9d0::entries10 offset");

struct HashSet_dfc9d0
{
    void Add_dfcd30(void* a_heap, const KeyPtr_dfc9d0* a_key, std::size_t a_hash);  // callee at 0xdfcd30

    std::intptr_t FindIndex(const KeyPtr_dfc9d0* a_key, std::size_t a_hash) const
    {
        if (table00 == nullptr) {
            return -1;
        }
        const std::size_t bucket = a_hash & table00->sizeMask08;
        std::intptr_t     index = static_cast<std::intptr_t>(bucket);
        Entry_dfc9d0*     entry = &table00->entries10[index];
        if (entry->nextInChain00 == -2 || entry->hashIndex08 != bucket) {
            return -1;
        }
        for (;;) {
            if (entry->hashIndex08 == bucket && Equal_dfd7a0(entry->value10.ptr00, a_key->ptr00)) {
                return index;
            }
            index = entry->nextInChain00;
            if (index == -1) {
                return -1;
            }
            entry = &table00->entries10[index];
        }
    }

    Table_dfc9d0* table00;  // 00
};

void Functiondfc9d0(HashSet_dfc9d0* a_self, void* a_heap, const KeyPtr_dfc9d0* a_key);  // compared: 0xdfc9d0
