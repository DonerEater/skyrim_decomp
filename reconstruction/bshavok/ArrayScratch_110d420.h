// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryAllocator_110d420, g_allocator_110d420, ArrayScratch_110d420, RunStep_110d420, ProcessArrays_110d420: GUESS(low)
#pragma once

#include <cstdint>

// Minimal memory allocator interface for array buffer deallocation.
struct MemoryAllocator_110d420
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_bytes);
};

extern MemoryAllocator_110d420 g_allocator_110d420;

// Dynamic array of 32-bit integers with Havok-style capacity flags.
struct ArrayScratch_110d420
{
    ArrayScratch_110d420() : data(nullptr), size(0), capacityAndFlags(static_cast<std::int32_t>(0x80000000U)) {}

    ~ArrayScratch_110d420()
    {
        size = 0;
        if ((capacityAndFlags & static_cast<std::int32_t>(0x80000000U)) == 0) {
            MemoryAllocator_110d420* alloc = &g_allocator_110d420;
            alloc->BufFree(
                data, (capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(std::int32_t)));
        }
        data = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000U);
    }

    std::int32_t* data;              // 00
    std::int32_t size;               // 08
    std::int32_t capacityAndFlags;   // 0C
};
static_assert(sizeof(ArrayScratch_110d420) == 0x10, "ArrayScratch_110d420 size");

void RunStep_110d420(
    void* a_ctx, void* a_input, std::int32_t a_mode, ArrayScratch_110d420* a_first, ArrayScratch_110d420* a_second);

void ProcessArrays_110d420(void* a_ctx, void* a_input);
