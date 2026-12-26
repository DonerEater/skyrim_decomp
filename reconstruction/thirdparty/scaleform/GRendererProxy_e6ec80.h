// Source exposure: mixed (the pinned image listing; through GLock_e6ec80.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GCacheNode, previous, next, GCacheTextures, GetUsedBytes, unk000, textures, unkAE0, GRendererCache, table, lock, GRendererProxy, unk00, cache: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "GLock_e6ec80.h"

struct GCacheNode
{
    GCacheNode* previous;  // 00
    GCacheNode* next;      // 08
};
struct GCacheTextures
{
    std::int32_t GetUsedBytes();  // callee at 0xe9ee40

    std::uint8_t unk000[0xAD0];  // 000
    GCacheNode   textures;       // AD0
    std::uint8_t unkAE0[0x340];  // AE0
};
struct GRendererCache
{
    std::uint8_t   unk000[0x90];  // 000
    GCacheTextures table;         // 090
    GLock          lock;          // EB0
};
class GRendererProxy
{
public:
    std::int32_t GetUsedBytes() const;

    std::uint8_t    unk00[0x58];  // 00
    GRendererCache* cache;        // 58
};
