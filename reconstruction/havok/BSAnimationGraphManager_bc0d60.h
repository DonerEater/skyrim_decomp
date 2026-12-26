// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimationGraphManager, BShkbAnimationGraph, BSAnimationGraphVariableCache, BSAnimationGraphEvent, BSTEventSink, BSTEventSource, BSTSmartPointer, graphs, variableCache, updateLock, dependentManagerLock, activeGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the offsets of the last three are those of this build
// AnimVariableCacheInfo, animationGraph, sinks, pendingRegisters, pendingUnregisters, lock, notifying, AddEventSink, RemoveEventSink, a_sink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// graphLock: GUESS(low); after the accessor GetGraphLock of CommonLibSSE-NG
// GrowingArray_bc0d60, data, capacity, size, unkNN; NN is the offset: GUESS(low) STANDIN
// SetActiveGraph, Functionbebe90, eventSource, unk00, unk08, unk58, unkB4, a_graph, a_index, ptr, valid: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTSmallArray_19aa30.h"

struct AnimVariableCacheInfo;
struct BSAnimationGraphEvent;

// A growing array of the engine. The merged bscore/BSTArray.h has it as BSTArray, which cannot be used beside the small array.
template <class T>
struct GrowingArray_bc0d60
{
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

// Receives events; the table is partial.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Tells its sinks about events. The merged unmapped/buffers/LockedSource_F063_2fe580.h compares both members under names of its own.
template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* a_sink);     // callee at 0x2fe580
    void RemoveEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x6c2dd0

    GrowingArray_bc0d60<BSTEventSink<Event>*> sinks;               // 00
    GrowingArray_bc0d60<BSTEventSink<Event>*> pendingRegisters;    // 18
    GrowingArray_bc0d60<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<BSAnimationGraphEvent>) == 0x58, "BSTEventSource size");

// One running animation graph.
class BShkbAnimationGraph
{
public:
    std::uint64_t                         unk00[13];    // 00
    BSTEventSource<BSAnimationGraphEvent> eventSource;  // 68
};
static_assert(offsetof(BShkbAnimationGraph, eventSource) == 0x68, "BShkbAnimationGraph eventSource offset");

// A counted pointer whose counting is not needed here.
template <class T>
class BSTSmartPointer
{
public:
    T* ptr;  // 00
};

// Remembers where the variables of one graph are.
class BSAnimationGraphVariableCache
{
public:
    // Turns the cache to another graph.
    void Functionbebe90(const BSTSmartPointer<BShkbAnimationGraph>& a_graph);  // callee at 0xbebe90

    GrowingArray_bc0d60<AnimVariableCacheInfo>      variableCache;   // 00
    BSSpinLock                           updateLock;      // 18
    BSSpinLock                           graphLock;       // 20
    BSTSmartPointer<BShkbAnimationGraph> animationGraph;  // 28
};
static_assert(sizeof(BSAnimationGraphVariableCache) == 0x30, "BSAnimationGraphVariableCache size");

// The animation graphs of one actor, of which one is active.
class BSAnimationGraphManager : public BSTEventSink<BSAnimationGraphEvent>
{
public:
    bool SetActiveGraph(std::uint32_t a_index);  // compared: 0xbc0d60

    // The graph in that place.
    BSTSmartPointer<BShkbAnimationGraph>& GetGraph(std::uint32_t a_index)
    {
        return static_cast<BSTSmartPointer<BShkbAnimationGraph>*>(graphs.GetData())[a_index];
    }

    std::uint64_t                                          unk08[7];              // 08
    BSTSmallArray<BSTSmartPointer<BShkbAnimationGraph>, 1> graphs;                // 40
    std::uint64_t                                          unk58[3];              // 58
    BSAnimationGraphVariableCache                          variableCache;         // 70
    BSSpinLock                                             updateLock;            // A0
    BSSpinLock                                             dependentManagerLock;  // A8
    std::uint32_t                                          activeGraph;           // B0
    std::uint32_t                                          unkB4;                 // B4
};
static_assert(offsetof(BSAnimationGraphManager, graphs) == 0x40, "BSAnimationGraphManager graphs offset");
static_assert(offsetof(BSAnimationGraphManager, activeGraph) == 0xB0, "BSAnimationGraphManager activeGraph offset");
