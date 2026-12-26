// Source exposure: mixed (community declarations; CrashLogger PDB names; the public Fallout 4 sibling and sibling symbol-file names through the included headers; the pinned image listing; Fallout 4 PDB names, 2013 linker map names, the public Fallout 3 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GraphSources765930, GraphSources765930::Get, GraphSources765930::Collect, a_manager, a_index, a_source, a_sources, kMemoryContext765930: GUESS(low)
// BShkbAnimationGraph765930: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BShkbAnimationGraph there, a partial view up to its two event sources
// TransformDeltaSource765930, AnimationGraphEventSource765930: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the bases BSTEventSource<BSTransformDeltaEvent> and BSTEventSource<BSAnimationGraphEvent> there
// GraphFront765930, unk00: GUESS(low) STANDIN
// ConvertingArray765930, ConvertingArray765930::Add, T, U, a_item, a_count: GUESS(low); Add has the steps of ScrapArray553620::Add, but takes an item of any type that converts to the element
// ScrapArray553620, ScrapFunctor553620: from gamebryo/nianimation/IAnimationGraphManagerHolder_553620.h, labelled there
// GraphManagerPtr_6b7b30, BSAnimationGraphManager_6b7b30, GraphArray_6b7b30, SpinGuard_6b7b30: from gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.h, labelled there
// Adapted bodies: ConvertingArray765930::Add from ScrapArray553620::Add, reconstruction/gamebryo/nianimation/IAnimationGraphManagerHolder_553620.h, which names the sibling source below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:50
#pragma once

#include <cstddef>
#include <cstdint>

#include "IAnimationGraphManagerHolder_553620.h"
#include "IAnimationGraphManagerHolder_6b7b30.h"

// The allocation context for work on animation graphs.
constexpr std::uint32_t kMemoryContext765930 = 0x3A;

// What an animation graph has in front of its event sources.
struct GraphFront765930
{
    std::uint64_t unk00[2];  // 00
};

// Where the listeners for movement deltas are registered.
struct TransformDeltaSource765930
{
    std::uint64_t unk00[11];  // 00
};
static_assert(sizeof(TransformDeltaSource765930) == 0x58, "TransformDeltaSource765930 size");

// Where the listeners for animation events are registered.
struct AnimationGraphEventSource765930
{
    std::uint64_t unk00[11];  // 00
};
static_assert(sizeof(AnimationGraphEventSource765930) == 0x58, "AnimationGraphEventSource765930 size");

struct BShkbAnimationGraph765930 :
    public GraphFront765930,                // 00
    public TransformDeltaSource765930,      // 10
    public AnimationGraphEventSource765930  // 68
{
};
static_assert(sizeof(BShkbAnimationGraph765930) == 0xC0, "BShkbAnimationGraph765930 size");

// A scratch array that can also take items of a type that converts to the element type.
template <class T>
class ConvertingArray765930 : public ScrapArray553620<T>
{
public:
    explicit ConvertingArray765930(std::uint32_t a_count) : ScrapArray553620<T>(a_count) {}

    // Appends an element made from the item; an array that cannot grow stays as it is.
    template <class U>
    void Add(const U& a_item)
    {
        std::uint32_t index;
        {
            ScrapFunctor553620 functor(*this);
            index = this->AddUninitialized(functor, this->capacity, sizeof(T));
        }
        if (index != static_cast<std::uint32_t>(-1)) {
            new (static_cast<T*>(this->data) + index) T(a_item);
        }
    }
};

// Finds the event source of one kind that a graph of a manager has.
template <class Source>
class GraphSources765930
{
public:
    // Gives the source of the graph with this index among the graphs that exist; false when there is none.
    static bool Get(GraphManagerPtr_6b7b30& a_manager, std::uint32_t a_index, Source*& a_source);  // compared: 0x765930 and 0x765b90

private:
    // Lists the sources of all graphs of the manager while it is locked.
    static void Collect(BSAnimationGraphManager_6b7b30* a_manager, ConvertingArray765930<Source*>& a_sources)
    {
        AutoMemContext   context(kMemoryContext765930);
        SpinGuard_6b7b30 guard(a_manager->lock);
        for (std::uint32_t i = 0; i < a_manager->graphs.size; ++i) {
            const GraphPtr_6b7b30& entry = a_manager->graphs.Data()[i];
            if (entry.graph) {
                a_sources.Add(static_cast<BShkbAnimationGraph765930*>(entry.graph));
            }
        }
    }
};
