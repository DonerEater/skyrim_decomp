// Source exposure: mixed (run-time type names of the image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ClipAddingFunctor: EXE_RTTI STANDIN
// unk00, Functionbdfcb0, ClipFunctorbdfcb0, ClipFunctorbdfcb0::Visit, ClipSearchbdfcb0, ClipSearchbdfcb0::Run, Graphbdfcb0, behavior, clips, time, unk4, unk5, unk6, unk7, unk8, unk9, unkA, unkB, search, functor, a_graph, a_time, a_clips, a_clip, a_functor: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

struct Graphbdfcb0
{
    std::uint8_t unk00[0x58];  // 00
    void*        behavior;     // 58
};
static_assert(offsetof(Graphbdfcb0, behavior) == 0x58, "Graphbdfcb0::behavior offset");

// Is called for each clip that a search finds.
class ClipFunctorbdfcb0
{
public:
    virtual ~ClipFunctorbdfcb0() {}     // 00
    virtual void Visit(void* a_clip);  // 01
};

// Collects the clips that a search finds.
class ClipAddingFunctor : public ClipFunctorbdfcb0
{
public:
    explicit ClipAddingFunctor(void* a_clips) : clips(a_clips) {}

    void Visit(void* a_clip) override;  // 01

    void* clips;  // 08
};
static_assert(offsetof(ClipAddingFunctor, clips) == 0x08, "ClipAddingFunctor::clips offset");

// How a graph is searched for clips.
struct ClipSearchbdfcb0
{
    bool Run(Graphbdfcb0* a_graph, ClipFunctorbdfcb0& a_functor) const;  // callee at 0xc43270

    float time;           // 0
    bool  unk4 = true;  // 4
    bool  unk5 = false;  // 5
    bool  unk6 = false;  // 6
    bool  unk7 = false;  // 7
    bool  unk8 = false;  // 8
    bool  unk9 = false;  // 9
    bool  unkA = false;  // A
    bool  unkB = false;  // B
};
static_assert(sizeof(ClipSearchbdfcb0) == 0xC, "ClipSearchbdfcb0 size");

bool Functionbdfcb0(Graphbdfcb0* a_graph, float a_time, void* a_clips);  // compared: 0xbdfcb0
