// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the guard and its inlined lock release come from the shared headers cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAnimationGraphManager_bc14e0, BSAnimationGraphManager_bc14e0::UpdateGraphs_bc14e0, AnimationGraph_bc14e0, AnimationGraph_bc14e0::Update_bd2f20, AnimationGraphPtr_bc14e0, GraphArray_bc14e0, GraphArray_bc14e0::Data, GraphSlot_bc14e0, GraphSlot_bc14e0::Set_bebe90: GUESS(low) STANDIN
// graph, capacity, heap, local, size, graphs, activeSlot, graphLock, activeIndex, lock, current, unk00, unk20, unk44, unk58, unkA8: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"

struct AnimationGraph_bc14e0
{
    bool Update_bd2f20();
};

// Holds one reference to an animation graph.
struct AnimationGraphPtr_bc14e0
{
    explicit operator bool() const { return graph != nullptr; }
    AnimationGraph_bc14e0* operator->() const { return graph; }

    AnimationGraph_bc14e0* graph;
};

// A small array with room for one graph inline; a negative capacity marks the inline storage.
struct GraphArray_bc14e0
{
    AnimationGraphPtr_bc14e0* Data() { return capacity < 0 ? &local : heap; }

    std::int32_t capacity;  // 00
    std::uint32_t unk44;    // 04
    union
    {
        AnimationGraphPtr_bc14e0* heap;
        AnimationGraphPtr_bc14e0 local;
    };  // 08
    std::uint32_t size;   // 10
};

struct GraphSlot_bc14e0
{
    void Set_bebe90(const AnimationGraphPtr_bc14e0& graph);

    std::uint8_t unk00[0x18];
    BSSpinLock* lock;  // 18
    std::uint8_t unk20[0x8];
    AnimationGraphPtr_bc14e0 current;  // 28
};

struct BSAnimationGraphManager_bc14e0
{
    bool UpdateGraphs_bc14e0();

    std::uint8_t unk00[0x40];
    GraphArray_bc14e0 graphs;  // 40
    std::uint8_t unk58[0x18];
    GraphSlot_bc14e0 activeSlot;  // 70
    BSSpinLock graphLock;  // A0
    std::uint8_t unkA8[0x8];
    std::uint32_t activeIndex;  // B0
};
