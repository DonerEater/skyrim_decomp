// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryHeap_cfd010, StringDataDesc_cfd010, StringLH_cfd010, g_globalHeap_cfd010, g_nullData_cfd010, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Alloc, Slot0B, Slot0C, Slot0D, Slot0E, GetAllocHeap, size, refCount, data, pData, a_size, a_info, a_ptr, a_str: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryHeap_cfd010
{
public:
    virtual void               Slot00() = 0;
    virtual void               Slot01() = 0;
    virtual void               Slot02() = 0;
    virtual void               Slot03() = 0;
    virtual void               Slot04() = 0;
    virtual void               Slot05() = 0;
    virtual void               Slot06() = 0;
    virtual void               Slot07() = 0;
    virtual void               Slot08() = 0;
    virtual void               Slot09() = 0;
    virtual void*              Alloc(std::size_t a_size, const void* a_info) = 0;
    virtual void               Slot0B() = 0;
    virtual void               Slot0C() = 0;
    virtual void               Slot0D() = 0;
    virtual void               Slot0E() = 0;
    virtual MemoryHeap_cfd010* GetAllocHeap(const void* a_ptr) = 0;
};

struct StringDataDesc_cfd010
{
    std::size_t   size;      // 0x00
    volatile long refCount;  // volatile: atomic refcount at 0x08 updated via _InterlockedExchangeAdd
    char          data[1];   // 0x0C
};
static_assert(offsetof(StringDataDesc_cfd010, refCount) == 0x08, "refCount offset");
static_assert(offsetof(StringDataDesc_cfd010, data) == 0x0C, "data offset");

extern MemoryHeap_cfd010*    g_globalHeap_cfd010;
extern StringDataDesc_cfd010 g_nullData_cfd010;

struct StringLH_cfd010
{
    // Constructs a local-heap tagged string copy from a_str (or empty string if null).
    explicit StringLH_cfd010(const char* a_str);

    std::uintptr_t pData;  // 0x00
};
