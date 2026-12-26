// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CommonLibSSE-NG declarations and sibling bodies through the shared header gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NiPointer, NiRefObject: declared and labelled in the included gamebryo/nimain/NiPointer.h
// TESNPC_3c14a0, CachedObject_3c14a0, CacheEntry_3c14a0, ExtractValue_3c14a0, CacheMap_3c14a0: GUESS(low) STANDIN
// DropCachedObject, HashKey_ce25f0, RemoveAt_3c9b90, Remove, QueueForDeferredRelease_eec430, g_unk_209c960: GUESS(low)
// key, value, next, extracted, entries, removed, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class TESNPC_3c14a0;

// Hashes the eight bytes of a pointer key into the out word.
void HashKey_ce25f0(std::uint32_t* hashOut, const void* key);

// Hands an object to the queue that releases it later.
void QueueForDeferredRelease_eec430(const NiPointer<NiRefObject>& object);

class CachedObject_3c14a0 : public NiRefObject
{
};

struct CacheEntry_3c14a0
{
    const TESNPC_3c14a0* key;
    NiPointer<CachedObject_3c14a0> value;
    CacheEntry_3c14a0* next;
};
static_assert(sizeof(CacheEntry_3c14a0) == 0x18, "entry stride");

// Accepts the entry and hands its value to the caller.
struct ExtractValue_3c14a0
{
    NiPointer<CachedObject_3c14a0>& extracted;
};

// A chained hash table from a form to an object made for it.
class CacheMap_3c14a0
{
public:
    // Takes the key's entry out of its chain when the functor accepts it; tells whether it did.
    bool RemoveAt_3c9b90(CacheEntry_3c14a0* table, std::uint32_t hash, const TESNPC_3c14a0* const& key, ExtractValue_3c14a0& functor);

    // Takes the key's entry out and hands its value to removed; tells whether it was there.
    bool Remove(const TESNPC_3c14a0* const& key, NiPointer<CachedObject_3c14a0>& removed)
    {
        std::uint32_t hash;
        HashKey_ce25f0(&hash, key);
        ExtractValue_3c14a0 functor{removed};
        return RemoveAt_3c9b90(entries, hash, key, functor);
    }

private:
    std::uint8_t unk00[0x20];
    CacheEntry_3c14a0* entries;
};
static_assert(sizeof(CacheMap_3c14a0) == 0x28, "map size");

extern CacheMap_3c14a0 g_unk_209c960;

class TESNPC_3c14a0
{
public:
    virtual ~TESNPC_3c14a0();

    // Drops the object cached for this form, handing it to the deferred release queue.
    void DropCachedObject();  // compared: 0x3c14a0
};
