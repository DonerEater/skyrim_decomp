// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function874bc0, MemMgr_874bc0, ArrayAlloc_874bc0, ArrayBase_874bc0, SubArray_874bc0, Entry_874bc0, Arena_874bc0, ArenaRef_874bc0, g_memMgr_874bc0, g_memMgrInit_874bc0, InitMemMgr_874bc0, CopyMemory_874bc0, GetMemMgr_874bc0, AllocMemory_874bc0, FreeMemory_874bc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_874bc0
{
    void* Allocate(std::size_t size, std::uint32_t alignment, bool aligned);
    void  Deallocate(void* ptr, bool aligned);
};

extern MemMgr_874bc0 g_memMgr_874bc0;
extern std::uint32_t g_memMgrInit_874bc0;

void InitMemMgr_874bc0(MemMgr_874bc0* mgr, std::uint32_t* initState);
void CopyMemory_874bc0(void* dst, std::size_t dstSize, const void* src, std::size_t count);

inline MemMgr_874bc0* GetMemMgr_874bc0()
{
    if (g_memMgrInit_874bc0 != 2) {
        InitMemMgr_874bc0(&g_memMgr_874bc0, &g_memMgrInit_874bc0);
    }
    return &g_memMgr_874bc0;
}

inline void* AllocMemory_874bc0(std::size_t size)
{
    return GetMemMgr_874bc0()->Allocate(size, 0, false);
}

// noexcept: target exception data has a terminate state covering these calls.
inline void FreeMemory_874bc0(void* ptr) noexcept
{
    GetMemMgr_874bc0()->Deallocate(ptr, false);
}

struct ArrayAlloc_874bc0
{
    ArrayAlloc_874bc0();
    ~ArrayAlloc_874bc0();

    void*         data;
    std::uint32_t capacity;
};
static_assert(sizeof(ArrayAlloc_874bc0) == 0x10, "ArrayAlloc_874bc0 size");

struct ArrayBase_874bc0
{
    ArrayBase_874bc0();

    std::uint32_t size;
};

struct SubArray_874bc0
{
    inline SubArray_874bc0() : alloc(), base() {}

    ArrayAlloc_874bc0 alloc;
    ArrayBase_874bc0  base;
};

struct Entry_874bc0
{
    inline Entry_874bc0() : sub(), unk18(0) {}

    SubArray_874bc0 sub;
    std::uint32_t   unk18;
};
static_assert(sizeof(Entry_874bc0) == 0x20, "Entry_874bc0 size");
static_assert(offsetof(Entry_874bc0, sub.base) == 0x10, "Entry_874bc0::sub.base offset");
static_assert(offsetof(Entry_874bc0, unk18) == 0x18, "Entry_874bc0::unk18 offset");

struct Arena_874bc0
{
    std::uint8_t* data;
    std::uint32_t capacity;
    std::uint32_t size;
};

struct ArenaRef_874bc0
{
    Arena_874bc0* arena;
    std::uint32_t offset;
};

// Grows the arena buffer if needed and constructs a new 32-byte entry in place, writing and returning its arena reference.
ArenaRef_874bc0* Function874bc0(Arena_874bc0* arena, ArenaRef_874bc0* out);  // compared: 0x874bc0
