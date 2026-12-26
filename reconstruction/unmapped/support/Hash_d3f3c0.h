// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GMemoryHeap3275ae0, Valued403b0, ValuePtrd3f3c0, HashEntryd3f3c0, HashTabled3f3c0, Hash_d3f3c0: GUESS(low) STANDIN
// Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Free, a_memory, g_heap3275ae0, Release, refCount, value, kEmpty, IsEmpty, next, Clear, key, Entries, count, sizeMask, table, last, i, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GMemoryHeap3275ae0
{
public:
    virtual ~GMemoryHeap3275ae0();      // 00
    virtual void Unk_01();              // 01
    virtual void Unk_02();              // 02
    virtual void Unk_03();              // 03
    virtual void Unk_04();              // 04
    virtual void Unk_05();              // 05
    virtual void Unk_06();              // 06
    virtual void Unk_07();              // 07
    virtual void Unk_08();              // 08
    virtual void Unk_09();              // 09
    virtual void Unk_0A();              // 0A
    virtual void Unk_0B();              // 0B
    virtual void Free(void* a_memory);  // 0C
};

extern GMemoryHeap3275ae0* g_heap3275ae0;

// guess: a counted value; it goes when nobody uses it.
class Valued403b0
{
public:
    ~Valued403b0();
    static void operator delete(void* a_memory) { g_heap3275ae0->Free(a_memory); }

    void Release()
    {
        if (--refCount == 0) {
            delete this;
        }
    }

    std::uint32_t refCount;  // 00
};

class ValuePtrd3f3c0
{
public:
    ~ValuePtrd3f3c0()
    {
        if (value) {
            value->Release();
        }
    }

    Valued403b0* value;  // 00
};

struct HashEntryd3f3c0
{
    static const std::intptr_t kEmpty = -2;

    bool IsEmpty() const { return next == kEmpty; }
    void Clear()
    {
        value.~ValuePtrd3f3c0();
        next = kEmpty;
    }

    std::intptr_t next;    // 00
    std::uint64_t key;     // 08
    ValuePtrd3f3c0 value;  // 10
};

struct HashTabled3f3c0
{
    HashEntryd3f3c0* Entries() { return reinterpret_cast<HashEntryd3f3c0*>(this + 1); }

    std::size_t count;     // 00
    std::size_t sizeMask;  // 08
};

class Hash_d3f3c0
{
public:
    void Clear();

    HashTabled3f3c0* table;  // 00
};
