// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community declarations).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image.
// SPDX-License-Identifier: CC0-1.0
// GraphPhysicsStepListener_bc9810, bhkIWorldStepListener, BShkbAnimationGraph: EXE_RTTI STANDIN; the first is a view of GraphPhysicsStepListener with its graphs typed, which the merged header GraphPhysicsStepListener_bc9690.h leaves as plain words
// StepGraphs, FinishGraphs, Functionbca840, Functionbcab40, GraphPointer, GraphArray, Clear, reset, get: GUESS(low)
// kFixedGraphs, lock, graphCount, unk14, unk120, fixedGraphs, moreGraphs, data, unk08, size, ptr, refCount, kScratchBytes, kScratchAlignment, ScratchBuffer, Get, bytes: GUESS(low)
// a_unk1, a_unk2, a_buffer, graph, count, held, i: GUESS(low)
// Release, FreeStorage: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/BSReadWriteLock.h"

// One animated character's behaviour graph.
class BShkbAnimationGraph
{
public:
    virtual ~BShkbAnimationGraph();  // 00

    void Functionbca840(float a_unk1, float a_unk2, void* a_buffer);  // callee at 0xbca840
    void Functionbcab40(void* a_buffer);                              // callee at 0xbcab40

    // volatile: the count is changed by locked instructions, whose intrinsics take a volatile long
    volatile long refCount;  // 08
};
static_assert(offsetof(BShkbAnimationGraph, refCount) == 0x08, "BShkbAnimationGraph::refCount offset");

// Holds one reference to a graph.
class GraphPointer
{
public:
    ~GraphPointer() { Release(ptr); }

    // Gives the reference back early.
    void reset()
    {
        BShkbAnimationGraph* const held = ptr;
        if (held) {
            ptr = nullptr;
            Release(held);
        }
    }

    BShkbAnimationGraph* get() const { return ptr; }
    BShkbAnimationGraph* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    static void Release(BShkbAnimationGraph* a_graph)
    {
        // the count is shared between threads; the last holder deletes the graph
        if (a_graph && _InterlockedExchangeAdd(&a_graph->refCount, -1) == 1) {
            delete a_graph;
        }
    }

    BShkbAnimationGraph* ptr;  // 00
};
static_assert(sizeof(GraphPointer) == 0x8, "GraphPointer size");

// The graphs that did not fit into the listener. The engine's array, reduced to what is used here.
struct GraphArray
{
    GraphPointer& operator[](std::uint32_t a_index) { return data[a_index]; }

    // Gives every reference and then the memory back.
    void Clear()
    {
        if (data) {
            const std::uint32_t count = size;
            GraphPointer* const graphs = data;
            for (std::uint32_t i = 0; i < count; ++i) {
                graphs[i].~GraphPointer();
            }
            FreeStorage();
            size = 0;
        }
    }

    void FreeStorage();  // callee at 0xce0ed0, which the merged BGSTypedKeywordValueArray_ce0ed0 holds

    GraphPointer* data;    // 00
    std::uint64_t unk08;   // 08
    std::uint32_t size;    // 10
    std::uint32_t unk14;   // 14
};
static_assert(sizeof(GraphArray) == 0x18, "GraphArray size");

// Working memory for the graphs of one step, on the stack and aligned for vector values.
class ScratchBuffer
{
public:
    static constexpr std::size_t    kScratchBytes = 0x8000;
    static constexpr std::uintptr_t kScratchAlignment = 16;

    void* Get() { return reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(bytes) + kScratchAlignment - 1) & ~(kScratchAlignment - 1)); }

private:
    char bytes[kScratchBytes];
};

// Told about every step of a physics world.
class bhkIWorldStepListener
{
public:
    virtual ~bhkIWorldStepListener();                         // 00
    virtual void StepGraphs(float a_unk1, float a_unk2) = 0;  // 01
    virtual void FinishGraphs() = 0;                          // 02
};

// Steps the behaviour graphs that wait for the physics world.
class GraphPhysicsStepListener_bc9810 : public bhkIWorldStepListener
{
public:
    static constexpr std::uint32_t kFixedGraphs = 30;

    void StepGraphs(float a_unk1, float a_unk2) override;  // 01, compared: 0xbc9810
    void FinishGraphs() override;                          // 02, compared: 0xbc9920

    BSReadWriteLock lock;                       // 008
    std::uint32_t   graphCount;                 // 010
    std::uint32_t   unk14;                      // 014
    GraphPointer    fixedGraphs[kFixedGraphs];  // 018
    GraphArray      moreGraphs;                 // 108
    std::uint64_t   unk120;                     // 120
};
static_assert(offsetof(GraphPhysicsStepListener_bc9810, fixedGraphs) == 0x18, "fixedGraphs offset");
static_assert(offsetof(GraphPhysicsStepListener_bc9810, moreGraphs) == 0x108, "moreGraphs offset");
static_assert(sizeof(GraphPhysicsStepListener_bc9810) == 0x128, "GraphPhysicsStepListener size, as in the merged header");
