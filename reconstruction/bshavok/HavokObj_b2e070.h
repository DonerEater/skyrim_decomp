// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MemoryRouter_b2e070, CleanupEntry_b2e070, HavokObj_b2e070, g_routerTlsSlot_b2e070, g_tlsGetValue_b2e070, hkGetAllocSize_b2e070, hkInvokeCleanup_b2e070, hkFreeBuf_b2e070, Functionb2e070, unk00, heap, fn, arg, a_slot, a_allocator, a_ptr, a_fn, a_arg: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" std::uint32_t g_routerTlsSlot_b2e070;
extern "C" void* (*const g_tlsGetValue_b2e070)(std::uint32_t a_slot);

// Stand-in for a thread-local memory router exposing the heap allocator pointer.
struct MemoryRouter_b2e070
{
    std::uint8_t unk00[0x58];  // 00
    void*        heap;         // 58
};
static_assert(offsetof(MemoryRouter_b2e070, heap) == 0x58, "heap offset");

// Stand-in for a callback/argument cleanup pair stored at the tail of an allocation.
struct CleanupEntry_b2e070
{
    void* fn;   // 00
    void* arg;  // 08
};
static_assert(sizeof(CleanupEntry_b2e070) == 0x10, "CleanupEntry_b2e070 size");

std::int64_t hkGetAllocSize_b2e070(void* a_allocator, void* a_ptr);
void         hkInvokeCleanup_b2e070(void* a_fn, void* a_arg);
void         hkFreeBuf_b2e070(void* a_allocator, void* a_ptr);

// Stand-in namespace class hosting the allocated-buffer cleanup helper.
class HavokObj_b2e070
{
public:
    static std::int32_t Functionb2e070(void* a_ptr);
};
