// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GMemoryHeap, g_globalHeap: declared in bsscaleform/GMemoryHeap.h, labelled there
// Meshe64000, Renderer_e64000, ReleaseCachedData, CachedData_e64000, Release, renderer, data, a_data, a_kind, kVertices, kIndices, HeapArray_e64000, size, capacity, IndexSet_e64000, indices, cache, unk00, List_e64000, unk08, unk18, unk50, unk60, a_ptr, unk10: GUESS(low) STANDIN; original names are unknown
// vertices, normals, vertexCache, normalCache, indexSet, groups: GUESS(low) STANDIN
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GMemoryHeap.h"

struct CachedData_e64000;

class Renderer_e64000
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void ReleaseCachedData(CachedData_e64000* a_data, std::uint32_t a_kind);  // 1D
};

// What a renderer has made from a list of ours and keeps for the next frame.
struct CachedData_e64000
{
    static constexpr std::uint32_t kVertices = 1;
    static constexpr std::uint32_t kIndices = 2;

    void Release(std::uint32_t a_kind)
    {
        if (renderer) {
            renderer->ReleaseCachedData(this, a_kind);
        }
        renderer = nullptr;
        data = nullptr;
    }

    Renderer_e64000* renderer;  // 00
    void*            data;      // 08
};
static_assert(sizeof(CachedData_e64000) == 0x10, "CachedData_e64000 size");

struct HeapArray_e64000
{
    ~HeapArray_e64000() { g_globalHeap->Free(data); }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
static_assert(sizeof(HeapArray_e64000) == 0x18, "HeapArray_e64000 size");

// The order in which the vertices make triangles.
struct IndexSet_e64000
{
    ~IndexSet_e64000() { cache.Release(CachedData_e64000::kIndices); }

    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    std::uint8_t      unk00[0x18];  // 00
    HeapArray_e64000  indices;      // 18
    CachedData_e64000 cache;        // 30
};
static_assert(offsetof(IndexSet_e64000, indices) == 0x18, "IndexSet_e64000::indices offset");
static_assert(offsetof(IndexSet_e64000, cache) == 0x30, "IndexSet_e64000::cache offset");

struct List_e64000
{
    ~List_e64000();  // callee at 0xe86b10

    std::uint64_t unk00;        // 00
    void*         data;         // 08
    std::uint8_t  unk10[0x10];  // 10
};
static_assert(sizeof(List_e64000) == 0x20, "List_e64000 size");

// The triangles of one shape and what the renderer keeps of them.
class Meshe64000
{
public:
    ~Meshe64000();  // compared: 0xe64000

    std::uint64_t     unk00;        // 00
    HeapArray_e64000  vertices;     // 08
    CachedData_e64000 vertexCache;  // 20
    HeapArray_e64000  normals;      // 30
    IndexSet_e64000*  indexSet;     // 48
    std::uint8_t      unk50[0x18];  // 50
    List_e64000       groups;       // 68
    CachedData_e64000 normalCache;  // 88
};
static_assert(offsetof(Meshe64000, vertexCache) == 0x20, "Meshe64000::vertexCache offset");
static_assert(offsetof(Meshe64000, normals) == 0x30, "Meshe64000::normals offset");
static_assert(offsetof(Meshe64000, indexSet) == 0x48, "Meshe64000::indexSet offset");
static_assert(offsetof(Meshe64000, groups) == 0x68, "Meshe64000::groups offset");
static_assert(offsetof(Meshe64000, normalCache) == 0x88, "Meshe64000::normalCache offset");
