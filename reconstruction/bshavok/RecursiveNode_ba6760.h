// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RecursiveNode_ba6760, EntryBlock_ba6760, PointerArray_ba6760, MemoryAllocator_ba6760, MemoryRouter_ba6760, TlsGetValue, g_memoryRouterSlot_ba6760, g_arrayAllocator_ba6760, GetArrayAllocator_ba6760, ClearAndDeallocate, Free, Unk_00, Unk_01, BlockFree, Unk_03, BufFree, unk00, unk08, unk20, heapAllocator, data, size, capacityAndFlags, entries, children: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_index);

extern std::uint32_t g_memoryRouterSlot_ba6760;

class MemoryAllocator_ba6760
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void BlockFree(void* a_ptr, std::int32_t a_numBytes);
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};

extern MemoryAllocator_ba6760 g_arrayAllocator_ba6760;

// Returns the shared array allocator interface.
inline MemoryAllocator_ba6760& GetArrayAllocator_ba6760()
{
    return g_arrayAllocator_ba6760;
}

struct MemoryRouter_ba6760
{
    std::uint8_t            unk00[0x58];    // 00
    MemoryAllocator_ba6760* heapAllocator;  // 58
};

struct EntryBlock_ba6760
{
    // Releases the entry block back to the thread memory router.
    static inline void Free(EntryBlock_ba6760* a_ptr)
    {
        auto* router = static_cast<MemoryRouter_ba6760*>(TlsGetValue(g_memoryRouterSlot_ba6760));
        router->heapAllocator->BlockFree(a_ptr, static_cast<std::int32_t>(sizeof(EntryBlock_ba6760)));
    }

    std::uint64_t unk00;        // 00
    std::uint8_t  unk08[0x1F8]; // 08
};

template <class T>
struct PointerArray_ba6760
{
    // Clears the array and releases its buffer when owned.
    ~PointerArray_ba6760()
    {
        ClearAndDeallocate(GetArrayAllocator_ba6760());
    }

    // Resets the array and frees heap storage when owned.
    inline void ClearAndDeallocate(MemoryAllocator_ba6760& a_alloc)
    {
        size = 0;
        if (static_cast<std::int32_t>(capacityAndFlags) >= 0) {
            a_alloc.BufFree(data, static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU) * 8);
        }
        data = nullptr;
        capacityAndFlags = 0x80000000U;
    }

    T**           data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

struct RecursiveNode_ba6760
{
    // Releases the node back to the thread memory router.
    static inline void Free(RecursiveNode_ba6760* a_ptr)
    {
        auto* router = static_cast<MemoryRouter_ba6760*>(TlsGetValue(g_memoryRouterSlot_ba6760));
        router->heapAllocator->BlockFree(a_ptr, static_cast<std::int32_t>(sizeof(RecursiveNode_ba6760)));
    }

    ~RecursiveNode_ba6760();

    PointerArray_ba6760<EntryBlock_ba6760>    entries;   // 00
    PointerArray_ba6760<RecursiveNode_ba6760> children;  // 10
    std::uint64_t                             unk20;     // 20
};
