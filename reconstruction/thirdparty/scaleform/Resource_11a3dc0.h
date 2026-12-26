// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, g_globalHeap: declared and labelled in the included header
// Resource_11a3dc0, ResourceBase_11a3dc0, Block_11a3dc0, ListNode_11a3dc0, unk08, node, unk20, ownsBlock, block, data, previous, next, Unlink: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GMemoryHeap.h"

struct Block_11a3dc0
{
    void* data;  // 00
};

// A place in a list.
struct ListNode_11a3dc0
{
    void Unlink()
    {
        previous->next = next;
        next->previous = previous;
        previous = nullptr;
        next = nullptr;
    }

    ListNode_11a3dc0* previous;  // 00
    ListNode_11a3dc0* next;      // 08
};

class ResourceBase_11a3dc0
{
public:
    virtual ~ResourceBase_11a3dc0() {}

    std::uint64_t unk08;  // 08
};

class Resource_11a3dc0 : public ResourceBase_11a3dc0
{
public:
    ~Resource_11a3dc0() override;  // compared: 0x11a3dc0

    ListNode_11a3dc0 node;       // 10
    std::uint64_t  unk20;      // 20
    bool           ownsBlock;  // 28
    Block_11a3dc0*   block;      // 30
};
static_assert(offsetof(Resource_11a3dc0, block) == 0x30, "Resource_11a3dc0::block offset");
static_assert(sizeof(Resource_11a3dc0) == 0x38, "Resource_11a3dc0 size");
