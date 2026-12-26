// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Reader_c6f7e0, _requireReferenceInfo: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; `anonymous_namespace'::Reader
// HeapAllocator_c6f7e0, MemoryRouter_c6f7e0, RefArray_c6f7e0, RefInfo_c6f7e0, RefMap_c6f7e0, g_routerTlsSlot_c6f7e0, g_tlsGetValue_c6f7e0, Slot00, BlockAlloc, Find, Insert, heap, unk00, data, size, capacityAndFlags, arr1, arr2, refMap, entries, a_bytes, a_size, a_key, a_default, a_val, a_slot: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" std::uint32_t g_routerTlsSlot_c6f7e0;
extern "C" void* (*const g_tlsGetValue_c6f7e0)(std::uint32_t a_slot);

// Stand-in for hkMemoryAllocator exposing block allocation at slot 1.
class HeapAllocator_c6f7e0
{
public:
    virtual void  Slot00();                         // 00
    virtual void* BlockAlloc(std::int32_t a_bytes); // 01
};

// Stand-in for hkMemoryRouter exposing the heap allocator pointer at offset 0x58.
struct MemoryRouter_c6f7e0
{
    std::uint8_t          unk00[0x58];  // 00
    HeapAllocator_c6f7e0* heap;         // 58
};
static_assert(offsetof(MemoryRouter_c6f7e0, heap) == 0x58, "heap offset");

// Stand-in for an empty Havok array initialized with the don't-deallocate flag.
struct RefArray_c6f7e0
{
    RefArray_c6f7e0() : data(nullptr), size(0), capacityAndFlags(0x80000000U) {}

    void*         data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};
static_assert(sizeof(RefArray_c6f7e0) == 0x10, "RefArray_c6f7e0 size");

// Stand-in for the 0x28-byte reference info record initialized with two empty arrays.
struct RefInfo_c6f7e0
{
    static void* operator new(std::size_t a_size)
    {
        MemoryRouter_c6f7e0* router = static_cast<MemoryRouter_c6f7e0*>(g_tlsGetValue_c6f7e0(g_routerTlsSlot_c6f7e0));
        return router->heap->BlockAlloc(static_cast<std::int32_t>(a_size));
    }

    RefInfo_c6f7e0() : unk00(nullptr) {}

    void*           unk00;  // 00
    RefArray_c6f7e0 arr1;   // 08
    RefArray_c6f7e0 arr2;   // 18
};
static_assert(sizeof(RefInfo_c6f7e0) == 0x28, "RefInfo_c6f7e0 size");

// Stand-in for the pointer map storing reference info records by key.
struct RefMap_c6f7e0
{
    RefInfo_c6f7e0* Find(void* a_key, RefInfo_c6f7e0* a_default);
    void            Insert(void* a_key, RefInfo_c6f7e0* a_val);

    void* entries;  // 00
};

// Stand-in view of anonymous_namespace::Reader for lazy reference info creation.
class Reader_c6f7e0
{
public:
    RefInfo_c6f7e0* _requireReferenceInfo(void* a_key);

    std::uint8_t  unk00[0x110];  // 000
    RefMap_c6f7e0 refMap;        // 110
};
static_assert(offsetof(Reader_c6f7e0, refMap) == 0x110, "refMap offset");
