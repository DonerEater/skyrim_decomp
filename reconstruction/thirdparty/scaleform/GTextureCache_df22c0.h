// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through GLock_e6ec80.h, the sources named there; community sources that the origin check names, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GListNode, GListNode::Remove, GListNode::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// previous, GTextureData, GetSize, GCacheOwner, unk00, unk20, unk28, GCacheBatch, owner, numUsers, GCacheEntry, previousSibling, nextSibling, data, batch, GTextureCache, numEntries, totalSize, unk38, freeEntries, unk58, freeBatches, unkA0, lock, unkE0, current: GUESS(low); offsets and sizes are from the listing
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GList.h:15 resembles GListNode::Remove (not opened while drafting; nothing was adapted from it; MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GLock_e6ec80.h"

struct GListNode
{
    // Takes the entry out of its list.
    void Remove()
    {
        previous->next = next;
        next->previous = previous;
    }

    GListNode* previous;  // 00
    GListNode* next;      // 08
};
class GTextureData
{
public:
    virtual ~GTextureData();
    std::int32_t GetSize();  // callee at 0xe67300
};
struct GCacheOwner
{
    std::uint8_t  unk00[0x20];  // 00
    std::uint64_t unk20;        // 20
    std::uint64_t unk28;        // 28
};
struct GCacheBatch : GListNode
{
    GCacheOwner* owner;      // 10
    std::uint32_t numUsers;  // 18
};
struct GCacheEntry : GListNode
{
    GCacheEntry*  previousSibling;  // 10
    GCacheEntry*  nextSibling;      // 18
    GTextureData* data;             // 20
    GCacheBatch*  batch;            // 28
};
class GTextureCache
{
public:
    void Remove(GCacheEntry* a_entry);

    std::uint8_t  unk00[0x30];  // 00
    std::int32_t  numEntries;   // 30
    std::int32_t  totalSize;    // 34
    std::uint8_t  unk38[0x18];  // 38
    GListNode*    freeEntries;  // 50
    std::uint8_t  unk58[0x40];  // 58
    GListNode*    freeBatches;  // 98
    std::uint8_t  unkA0[0x18];  // A0
    GLock         lock;         // B8
    std::uint8_t  unkE0[0x10];  // E0
    GCacheBatch*  current;      // F0
};
