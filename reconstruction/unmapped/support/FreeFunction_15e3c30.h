// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15e3c30, FallbackNode15e3c30, CacheEntry15e3c30, PoolEntry15e3c30, Helper126810, g_fallbackHead_15e3c30, g_cacheMap_15e3c30, g_accessCounter_15e3c30, g_poolIndex_15e3c30, g_poolCount_15e3c30, g_poolEntries_15e3c30, a_id, unk00, unk04, unk10, unk18, unk20, unk28, next30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <map>

struct FallbackNode15e3c30
{
    std::uint32_t        unk00;   // 00
    std::uint8_t         unk04[0x24];
    void*                unk28;   // 28
    FallbackNode15e3c30* next30;  // 30
};
static_assert(offsetof(FallbackNode15e3c30, unk28) == 0x28, "FallbackNode15e3c30::unk28 offset");
static_assert(offsetof(FallbackNode15e3c30, next30) == 0x30, "FallbackNode15e3c30::next30 offset");

struct CacheEntry15e3c30
{
    std::uint8_t  unk00[0x10];  // 00
    void*         unk10;        // 10
    std::uint32_t unk18;        // 18
    std::uint32_t unk1C;        // 1C
    std::uint64_t unk20;        // 20
};
static_assert(offsetof(CacheEntry15e3c30, unk10) == 0x10, "CacheEntry15e3c30::unk10 offset");
static_assert(offsetof(CacheEntry15e3c30, unk18) == 0x18, "CacheEntry15e3c30::unk18 offset");
static_assert(offsetof(CacheEntry15e3c30, unk20) == 0x20, "CacheEntry15e3c30::unk20 offset");

struct PoolEntry15e3c30
{
    std::uint8_t unk00[0x10];  // 00
    void*        unk10;        // 10
};
static_assert(offsetof(PoolEntry15e3c30, unk10) == 0x10, "PoolEntry15e3c30::unk10 offset");

extern FallbackNode15e3c30*                     g_fallbackHead_15e3c30;
extern std::map<std::uint64_t, CacheEntry15e3c30*>* g_cacheMap_15e3c30;
extern std::uint64_t                            g_accessCounter_15e3c30;
extern std::uint32_t                            g_poolIndex_15e3c30;
extern std::uint32_t                            g_poolCount_15e3c30;
extern PoolEntry15e3c30*                        g_poolEntries_15e3c30[];

void Helper126810();  // external callee: 0x126810

// guess: looks up a cached entry by id or falls back to the sentinel list or pool.
void* Function15e3c30(std::uint64_t a_id);  // compared: 0x15e3c30
