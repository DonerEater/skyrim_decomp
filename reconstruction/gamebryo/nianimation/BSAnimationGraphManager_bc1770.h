// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLockGuard, BSSpinLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); included from bscore/BSSpinLockGuard_199fa0.h
// BSAnimationGraphManager_bc1770, SendValueToGraph, graphs, lock, activeGraph, unk00, unk58, unkA8, unkB4: GUESS(low) STANDIN
// GraphArray_bc1770, Data, operator[], capacity, unk04, heap, local, size: GUESS(low) STANDIN
// Graph_bc1770, Handle_bcfbc0, name, unk000, GraphName_bc1770, unk00: GUESS(low) STANDIN
// GraphArg_bc1770: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"

struct GraphArg_bc1770;

struct GraphName_bc1770
{
    GraphName_bc1770& operator=(const GraphName_bc1770& other);  // callee at 0xeb11e0, declared only

    void* unk00;
};

struct Graph_bc1770
{
    bool Handle_bcfbc0(float value, GraphArg_bc1770* arg);

    std::uint8_t unk000[0x1F0];
    GraphName_bc1770 name;  // 1F0
};

// Partial view of a small array of graphs: a negative capacity means the entry is stored inline.
struct GraphArray_bc1770
{
    Graph_bc1770** Data() { return capacity < 0 ? local : heap; }
    Graph_bc1770* operator[](std::uint32_t i) { return Data()[i]; }

    std::int32_t capacity;  // 00
    std::uint32_t unk04;
    union
    {
        Graph_bc1770** heap;
        Graph_bc1770* local[1];
    };                      // 08
    std::uint32_t size;     // 10
};

struct BSAnimationGraphManager_bc1770
{
    bool SendValueToGraph(float value, GraphName_bc1770* graphName, GraphArg_bc1770* arg, std::int32_t index);

    std::uint8_t unk00[0x40];
    GraphArray_bc1770 graphs;   // 40
    std::uint8_t unk58[0x48];
    BSSpinLock lock;            // A0
    std::uint8_t unkA8[0x8];
    std::int32_t activeGraph;   // B0
    std::uint32_t unkB4;
};
