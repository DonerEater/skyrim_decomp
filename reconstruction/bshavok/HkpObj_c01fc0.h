// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_c01fc0, Allocator_c01fc0, Router_c01fc0, g_routerTlsSlot_c01fc0, FreeBlock_c01fc0, TlsGetValue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t index);

extern std::uint32_t g_routerTlsSlot_c01fc0;

struct Allocator_c01fc0
{
    virtual void Slot00();
    virtual void* BlockAlloc(std::int32_t numBytes);
    virtual void BlockFree(void* ptr, std::int32_t numBytes);
};

struct Router_c01fc0
{
    std::uint8_t unk00[0x58];
    Allocator_c01fc0* heap;
};
static_assert(offsetof(Router_c01fc0, heap) == 0x58, "heap at 0x58");

// Frees a block using the thread-local memory router heap.
inline void FreeBlock_c01fc0(void* ptr, std::int32_t numBytes)
{
    Router_c01fc0* router = static_cast<Router_c01fc0*>(TlsGetValue(g_routerTlsSlot_c01fc0));
    router->heap->BlockFree(ptr, numBytes);
}

struct HkpObj_c01fc0
{
    // Reallocates the small array buffer to hold newCapacity elements of elemSize bytes.
    void Reserve(std::int32_t newCapacity, std::int32_t elemSize);

    void* data;
    std::uint16_t size;
    std::uint16_t capacityAndFlags;
};
static_assert(offsetof(HkpObj_c01fc0, size) == 0x8, "size at 0x8");
static_assert(offsetof(HkpObj_c01fc0, capacityAndFlags) == 0xa, "capacityAndFlags at 0xa");
