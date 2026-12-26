// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functioncfe4b0, Heap_cfe4b0, DataDesc_cfe4b0, String_cfe4b0, g_globalHeap_cfe4b0, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, GetAllocHeap, AllocDataCopy, sizeAndFlag, refCount, data, bits, heap, a_ptr, a_heap, a_size, a_flag, a_data, a_copySize, a_self, a_src, desc, dstHeap, srcHeap, len, flag, copy: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Heap_cfe4b0
{
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual Heap_cfe4b0* GetAllocHeap(const void* a_ptr) = 0;
};

extern Heap_cfe4b0* g_globalHeap_cfe4b0;

struct DataDesc_cfe4b0
{
    std::uint64_t sizeAndFlag;  // 00
    // volatile: updated through interlocked operations across threads.
    volatile long refCount;     // 08
    char          data[1];      // 0C
};
static_assert(offsetof(DataDesc_cfe4b0, refCount) == 0x8, "DataDesc_cfe4b0::refCount offset");
static_assert(offsetof(DataDesc_cfe4b0, data) == 0xC, "DataDesc_cfe4b0::data offset");

struct String_cfe4b0
{
    DataDesc_cfe4b0* AllocDataCopy(Heap_cfe4b0* a_heap, std::uint64_t a_size, std::uint64_t a_flag,
        const char* a_data, std::uint64_t a_copySize);  // callee at 0xcfda50

    std::uintptr_t bits;  // 00
    Heap_cfe4b0*   heap;  // 08
};
static_assert(offsetof(String_cfe4b0, heap) == 0x8, "String_cfe4b0::heap offset");

void Functioncfe4b0(String_cfe4b0* a_self, const String_cfe4b0* a_src);  // compared: 0xcfe4b0
