// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryAllocator_ac22d0, g_allocator_ac22d0, BoolResult_ac22d0, QueryEntry_ac22d0, QueryArray_ac22d0, QueryContains_ac22d0, CollectCallback_ac22d0, CheckTargetContains_ac22d0: GUESS(low)
#pragma once

#include <cstdint>

// Minimal allocator interface for freeing query entry arrays.
struct MemoryAllocator_ac22d0
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_bytes);
};

extern MemoryAllocator_ac22d0* g_allocator_ac22d0;

// Non-POD boolean wrapper returned via hidden pointer in MSVC x64 ABI.
struct BoolResult_ac22d0
{
    BoolResult_ac22d0(bool a_value) : value(a_value) {}

    bool value;  // 00
};
static_assert(sizeof(BoolResult_ac22d0) == 1, "BoolResult_ac22d0 size");

// Entry returned by the query callback.
struct QueryEntry_ac22d0
{
    const void* key;     // 00
    std::uint64_t unk08; // 08
};
static_assert(sizeof(QueryEntry_ac22d0) == 0x10, "QueryEntry_ac22d0 size");

// Dynamic array of query entries.
struct QueryArray_ac22d0
{
    QueryArray_ac22d0()
        : data(nullptr), size(0), capacityAndFlags(static_cast<std::int32_t>(0x80000000U))
    {}

    ~QueryArray_ac22d0()
    {
        ClearAndDeallocate(g_allocator_ac22d0);
    }

    void ClearAndDeallocate(MemoryAllocator_ac22d0* a_alloc)
    {
        size = 0;
        if ((capacityAndFlags & static_cast<std::int32_t>(0x80000000U)) == 0) {
            a_alloc->BufFree(
                data, (capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(QueryEntry_ac22d0)));
        }
    }

    QueryEntry_ac22d0* data;         // 00
    std::int32_t size;               // 08
    std::int32_t capacityAndFlags;   // 0C
};
static_assert(sizeof(QueryArray_ac22d0) == 0x10, "QueryArray_ac22d0 size");

void CollectCallback_ac22d0();

// Target queried for entries via virtual slot 12.
struct QueryContains_ac22d0
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual std::int32_t Query(void (*a_cb)(), QueryArray_ac22d0* a_out);
};

BoolResult_ac22d0 CheckTargetContains_ac22d0(QueryContains_ac22d0* a_target, const void* a_key);
