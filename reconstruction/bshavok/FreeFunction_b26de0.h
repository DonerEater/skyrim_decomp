// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsGetValue, gMemoryRouterSlot_b26de0, LifoAllocator_b26de0, unk00, slabSize, cur, end, chunkStart, AllocateFromNewSlab, SlowBlockFree, LifoWorkPair_b26de0, ptr, count, Push, BuildList_b26de0, ComputeStep_b26de0, FinalizeResult_b26de0, EvalPair_b26de0: GUESS(low)
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_index);

extern std::uint32_t gMemoryRouterSlot_b26de0;

struct LifoAllocator_b26de0
{
    void* AllocateFromNewSlab(std::int32_t a_numBytes);
    void  SlowBlockFree(void* a_ptr, std::int32_t a_numBytes);

    std::uint8_t  unk00[0x10];  // 00
    std::int32_t  slabSize;     // 10
    std::uint8_t* cur;          // 18
    std::uint8_t* end;          // 20
    std::uint8_t* chunkStart;   // 28
};

struct LifoWorkPair_b26de0
{
    // Acquires a 0x80-byte LIFO pointer buffer from the thread allocator.
    LifoWorkPair_b26de0()
    {
        auto* const alloc = static_cast<LifoAllocator_b26de0*>(TlsGetValue(gMemoryRouterSlot_b26de0));
        std::uint8_t* const p = alloc->cur;
        std::uint8_t* const next = p + 0x80;
        if (alloc->slabSize >= 0x80 && next <= alloc->end) {
            alloc->cur = next;
            ptr = reinterpret_cast<void**>(p);
        } else {
            ptr = static_cast<void**>(alloc->AllocateFromNewSlab(0x80));
        }
        count = 0;
    }

    // Appends one pointer entry to the buffer.
    inline void Push(void* a_elem)
    {
        ptr[count++] = a_elem;
    }

    // Releases the LIFO buffer back to the thread allocator.
    ~LifoWorkPair_b26de0()
    {
        auto* const alloc = static_cast<LifoAllocator_b26de0*>(TlsGetValue(gMemoryRouterSlot_b26de0));
        auto* const raw = reinterpret_cast<std::uint8_t*>(ptr);
        if (alloc->slabSize >= 0x80 && raw + 0x80 == alloc->cur && alloc->chunkStart != raw) {
            alloc->cur = raw;
        } else {
            alloc->SlowBlockFree(ptr, 0x80);
        }
    }

    void**       ptr;    // 00
    std::int32_t count;  // 08
};

std::int32_t BuildList_b26de0(void** a_pair, std::int32_t a_count, void* a_outBuf);
void         ComputeStep_b26de0(void* a_first, float a_param, void* a_listBuf, std::int32_t a_count, void* a_outState);
void         FinalizeResult_b26de0(void* a_second, void* a_state, float* a_outValue);
float        EvalPair_b26de0(float a_param, void* a_first, void* a_second);
