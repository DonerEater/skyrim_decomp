// Source exposure: mixed (this project's unit for 0xd07380; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// LineMeshContainer_e6df20, CachedValue_e6df20, HeapBlock_e6df20, Value_e6df20, ValueSet_e6df20: GUESS(low) STANDIN
// kRemoved, Cache, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Release, a_value, a_reason, cache, unk08, data, unk10, unk00, static_assert, Clear, a_object, set, unk20, cached, unk48, DestroyContainer_e6df20, a_container: GUESS(low)
// GHashSetBase, GHashsetEntry, GMemory, pGlobalHeap, Free: from the included headers, labelled there
#pragma once

#include "thirdparty/scaleform/GHashSetBase_de8370.h"

#include <cstdint>

class LineMeshContainer_e6df20;

// Holds a value in an entry of its cache.
class CachedValue_e6df20
{
public:
    static constexpr std::uint32_t kRemoved = 3;

    // guess: the cache that owns the entries.
    class Cache
    {
    public:
        virtual void Slot00();
        virtual void Slot01();
        virtual void Slot02();
        virtual void Slot03();
        virtual void Slot04();
        virtual void Slot05();
        virtual void Slot06();
        virtual void Slot07();
        virtual void Slot08();
        virtual void Slot09();
        virtual void Slot0A();
        virtual void Slot0B();
        virtual void Slot0C();
        virtual void Slot0D();
        virtual void Slot0E();
        virtual void Slot0F();
        virtual void Slot10();
        virtual void Slot11();
        virtual void Slot12();
        virtual void Slot13();
        virtual void Slot14();
        virtual void Slot15();
        virtual void Slot16();
        virtual void Slot17();
        virtual void Slot18();
        virtual void Slot19();
        virtual void Slot1A();
        virtual void Slot1B();
        virtual void Slot1C();
        virtual void Release(CachedValue_e6df20* a_value, std::uint32_t a_reason);  // 1D
    };

    // Leaves the cache.
    ~CachedValue_e6df20()
    {
        if (cache) {
            cache->Release(this, kRemoved);
        }
        cache = nullptr;
        unk08 = 0;
    }

    Cache*        cache;  // 00
    std::uint64_t unk08;  // 08
};

// A block of the global heap.
class HeapBlock_e6df20
{
public:
    ~HeapBlock_e6df20() { GMemory::pGlobalHeap->Free(data); }

    void*         data;   // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// The value of the set that the container starts with. It needs no destroying.
struct Value_e6df20
{
    std::uint64_t unk00[7];  // 00
};
static_assert(sizeof(GHashsetEntry<Value_e6df20>) == 0x40, "the step from entry to entry");

// Empties itself when it goes.
class ValueSet_e6df20 : public GHashSetBase<Value_e6df20>
{
public:
    ~ValueSet_e6df20() { Clear(); }
};

// guess: what the renderer keeps about the lines of a text.
class LineMeshContainer_e6df20
{
public:
    ~LineMeshContainer_e6df20() {}  // compared: 0xe6df20, the function that also frees the object

    // Objects of this family go back to the global heap.
    static void operator delete(void* a_object) { GMemory::pGlobalHeap->Free(a_object); }

    ValueSet_e6df20    set;       // 00
    HeapBlock_e6df20   unk08;     // 08
    HeapBlock_e6df20   unk20;     // 20
    CachedValue_e6df20 cached;    // 38
    std::uint64_t      unk48[6];  // 48
};
static_assert(sizeof(LineMeshContainer_e6df20) == 0x78, "the size the deleting destructor gives");
