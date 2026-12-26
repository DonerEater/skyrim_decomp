// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionee5810, Allocator_ee5810, BaseMap_ee5810, DerivedMap_ee5810, BasePool_ee5810, PoolObj_ee5810, g_allocInit_ee5810, g_alloc_ee5810, g_mapPtr_ee5810, g_poolPtr_ee5810, g_inited_ee5810, AllocBuckets_ee5810, GetAlloc_ee5810: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Allocator_ee5810
{
    void  Init(std::uint32_t* state);
    void* Allocate(std::size_t size, std::uint32_t alignment, bool aligned);

    std::uint64_t unk00;
};

extern std::uint32_t    g_allocInit_ee5810;
extern Allocator_ee5810 g_alloc_ee5810;

// Returns the initialized global allocator instance.
inline Allocator_ee5810& GetAlloc_ee5810()
{
    if (g_allocInit_ee5810 != 2) {
        g_alloc_ee5810.Init(&g_allocInit_ee5810);
    }
    return g_alloc_ee5810;
}

void* AllocBuckets_ee5810(std::size_t bytes);

struct BaseMap_ee5810
{
    inline explicit BaseMap_ee5810(std::uint32_t bucketCount)
        : numBuckets(bucketCount), count(0)
    {
        buckets = AllocBuckets_ee5810(static_cast<std::size_t>(bucketCount) * sizeof(void*));
        std::memset(buckets, 0, static_cast<std::size_t>(numBuckets) * sizeof(void*));
        flag20 = false;
    }

    virtual ~BaseMap_ee5810();

    // Allocates raw storage from the global allocator.
    static void* operator new(std::size_t size)
    {
        return GetAlloc_ee5810().Allocate(size, 0, false);
    }

    std::uint32_t numBuckets;
    std::uint32_t unk0C;
    void*         buckets;
    std::uint32_t count;
    std::uint32_t unk1C;
    bool          flag20;
};
static_assert(offsetof(BaseMap_ee5810, numBuckets) == 0x08, "BaseMap_ee5810::numBuckets offset");
static_assert(offsetof(BaseMap_ee5810, buckets) == 0x10, "BaseMap_ee5810::buckets offset");
static_assert(offsetof(BaseMap_ee5810, count) == 0x18, "BaseMap_ee5810::count offset");
static_assert(offsetof(BaseMap_ee5810, flag20) == 0x20, "BaseMap_ee5810::flag20 offset");
static_assert(sizeof(BaseMap_ee5810) == 0x28, "BaseMap_ee5810 size");

struct DerivedMap_ee5810 : BaseMap_ee5810
{
    inline DerivedMap_ee5810()
        : BaseMap_ee5810(0x3B)
    {}

    virtual ~DerivedMap_ee5810();
};
static_assert(sizeof(DerivedMap_ee5810) == 0x28, "DerivedMap_ee5810 size");

struct BasePool_ee5810
{
    inline BasePool_ee5810(std::uint32_t maxSize, std::uint32_t growBy)
        : maxSize10(static_cast<std::uint16_t>(maxSize)),
          size12(0),
          filled14(0),
          growBy16(static_cast<std::uint16_t>(growBy))
    {
        if (maxSize > 0) {
            ptr08 = AllocBuckets_ee5810(static_cast<std::size_t>(maxSize) * sizeof(void*));
        } else {
            ptr08 = nullptr;
        }
    }

    virtual ~BasePool_ee5810();

    void*         ptr08;
    std::uint16_t maxSize10;
    std::uint16_t size12;
    std::uint16_t filled14;
    std::uint16_t growBy16;
};
static_assert(offsetof(BasePool_ee5810, ptr08) == 0x08, "BasePool_ee5810::ptr08 offset");
static_assert(offsetof(BasePool_ee5810, maxSize10) == 0x10, "BasePool_ee5810::maxSize10 offset");
static_assert(offsetof(BasePool_ee5810, size12) == 0x12, "BasePool_ee5810::size12 offset");
static_assert(offsetof(BasePool_ee5810, filled14) == 0x14, "BasePool_ee5810::filled14 offset");
static_assert(offsetof(BasePool_ee5810, growBy16) == 0x16, "BasePool_ee5810::growBy16 offset");

struct PoolObj_ee5810 : BasePool_ee5810
{
    inline PoolObj_ee5810()
        : BasePool_ee5810(0, 3)
    {}

    virtual ~PoolObj_ee5810();

    // Allocates raw storage from the global allocator.
    static void* operator new(std::size_t size)
    {
        return GetAlloc_ee5810().Allocate(size, 0, false);
    }
};
static_assert(sizeof(PoolObj_ee5810) == 0x18, "PoolObj_ee5810 size");

extern DerivedMap_ee5810* g_mapPtr_ee5810;
extern PoolObj_ee5810*    g_poolPtr_ee5810;
extern bool               g_inited_ee5810;

// Initializes the global map and pool singletons using the custom allocator and sets g_inited_ee5810.
void Functionee5810();  // compared: 0xee5810
