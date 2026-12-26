// Source exposure: mixed (this project's unit for 0xbcecb0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Graph_bd2f20, AnimationGraph_bd2f20: GUESS(low) STANDIN
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Run, a_pass, kMemoryContext, RunPass, Prepare, unk000, context, unk148, graph, unk210, source, static_assert, offsetof, scope, pass: GUESS(low)
// Context_bcecb0, Pass_bcecb0, Source_bcecb0, MemoryContextScope_bcecb0, GetCharacter: from the included headers, labelled there
#pragma once

#include "gamebryo/nianimation/BShkbAnimationGraph_bcecb0.h"

#include <cstddef>
#include <cstdint>

// The behavior graph, with the function that this pass runs.
struct Graph_bd2f20
{
    virtual void Slot00();                  // 00
    virtual void Slot01();                  // 01
    virtual void Slot02();                  // 02
    virtual void Slot03();                  // 03
    virtual void Slot04();                  // 04
    virtual void Slot05();                  // 05
    virtual void Slot06();                  // 06
    virtual void Run(Pass_bcecb0* a_pass);  // 07
};

class AnimationGraph_bd2f20
{
public:
    static constexpr std::uint32_t kMemoryContext = 0x3A;

    bool RunPass();  // compared: 0xbd2f20

    // noexcept: the exception data of 0xbd2f20 has no entry at this call, although the memory context is set by then
    void Prepare() noexcept;  // callee at 0xbcd150

    std::uint64_t  unk000[24];  // 000
    Context_bcecb0 context;     // 0C0
    std::uint64_t  unk148[24];  // 148
    Graph_bd2f20*  graph;       // 208
    std::uint64_t  unk210[5];   // 210
    Source_bcecb0* source;      // 238
};
static_assert(offsetof(AnimationGraph_bd2f20, graph) == 0x208, "graph offset");
static_assert(offsetof(AnimationGraph_bd2f20, source) == 0x238, "source offset");
