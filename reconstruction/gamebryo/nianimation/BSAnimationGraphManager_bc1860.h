// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLockGuard, BSSpinLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); included from bscore/BSSpinLockGuard_199fa0.h
// BSAnimationGraphManager_bc1860, SendToGraph, graphs, lock, activeGraph, unk00, unk58, unkA8, unkB4: GUESS(low) STANDIN
// GraphArray_bc1860, Data, operator[], capacity, unk04, heap, local, size: GUESS(low) STANDIN
// Graph_bc1860, Handle_bcfbf0, name, unk000, GraphName_bc1860, unk00: GUESS(low) STANDIN
// GraphEvent_bc1860, GraphArg_bc1860: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"

struct GraphEvent_bc1860;
struct GraphArg_bc1860;

struct GraphName_bc1860
{
    GraphName_bc1860& operator=(const GraphName_bc1860& other);  // callee at 0xeb11e0, declared only

    void* unk00;
};

struct Graph_bc1860
{
    bool Handle_bcfbf0(const GraphEvent_bc1860* event, GraphArg_bc1860* arg);

    std::uint8_t unk000[0x1F0];
    GraphName_bc1860 name;  // 1F0
};

// Partial view of a small array of graphs: a negative capacity means the entry is stored inline.
struct GraphArray_bc1860
{
    Graph_bc1860** Data() { return capacity < 0 ? local : heap; }
    Graph_bc1860* operator[](std::uint32_t i) { return Data()[i]; }

    std::int32_t capacity;  // 00
    std::uint32_t unk04;
    union
    {
        Graph_bc1860** heap;
        Graph_bc1860* local[1];
    };                      // 08
    std::uint32_t size;     // 10
};

struct BSAnimationGraphManager_bc1860
{
    bool SendToGraph(const GraphEvent_bc1860* event, std::int32_t index, GraphName_bc1860* graphName, GraphArg_bc1860* arg);

    std::uint8_t unk00[0x40];
    GraphArray_bc1860 graphs;   // 40
    std::uint8_t unk58[0x48];
    BSSpinLock lock;            // A0
    std::uint8_t unkA8[0x8];
    std::int32_t activeGraph;   // B0
    std::uint32_t unkB4;
};
