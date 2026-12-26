// Source exposure: mixed (run-time type names of the image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSIRagdollDriver, BShkbAnimationGraph: EXE_RTTI STANDIN
// BShkbAnimationGraph::BShkbAnimationGraph, BShkbAnimationGraph::Loadbd1690, RagdollPart_bc9730, first, second, third, unk48, unk50, unk08, part10, part68, unk0C0, controllers160, controllers178, controllers190, unk1A8, unk1C0, unk1E8, unk1EC, unk1F0, unk1F8, unk200, unk208, unk210, unk218, unk220, unk228, unk230, unk238, unk240, unk244, unk246, unk247, unk248, Array_bc9730, data, capacity, unk0C, size, unk14, a_unk1, a_unk2, a_buffer, a_owner, graph, Functionbc9730: GUESS(low); original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

// An array of the engine; what its elements are does not show here.
struct Array_bc9730
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(Array_bc9730) == 0x18, "Array_bc9730 size");

// One of the two equal parts at the start of the graph.
struct RagdollPart_bc9730
{
    Array_bc9730 first;   // 00
    Array_bc9730 second;  // 18
    Array_bc9730 third;   // 30
    void*        unk48;   // 48
    bool         unk50;   // 50
};
static_assert(sizeof(RagdollPart_bc9730) == 0x58, "RagdollPart_bc9730 size");

// The interface that the graph implements.
class BSIRagdollDriver
{
public:
    virtual ~BSIRagdollDriver();  // 00

    std::uint32_t unk08;  // 08
};

class BShkbAnimationGraph : public BSIRagdollDriver
{
public:
    BShkbAnimationGraph(void* a_unk1, bool a_unk2);  // callee at 0xbc9aa0
    ~BShkbAnimationGraph() override;                 // callee at 0xbc9cf0

    void Loadbd1690(void* a_buffer);  // callee at 0xbd1690

    RagdollPart_bc9730       part10;           // 010
    RagdollPart_bc9730       part68;           // 068
    alignas(16) std::uint8_t unk0C0[0xA0];     // 0C0, a Havok object that this function does not touch
    Array_bc9730             controllers160;   // 160
    Array_bc9730             controllers178;   // 178
    Array_bc9730             controllers190;   // 190
    std::uint64_t            unk1A8[3];        // 1A8
    std::uint64_t            unk1C0[5];        // 1C0
    float                    unk1E8;           // 1E8
    float                    unk1EC;           // 1EC
    void*                    unk1F0;           // 1F0
    void*                    unk1F8;           // 1F8
    void*                    unk200;           // 200
    void*                    unk208;           // 208
    void*                    unk210;           // 210, the first argument of the constructor
    void*                    unk218;           // 218
    void*                    unk220;           // 220
    void*                    unk228;           // 228
    void*                    unk230;           // 230
    void*                    unk238;           // 238
    std::uint32_t            unk240;           // 240
    std::uint16_t            unk244;           // 244
    bool                     unk246;           // 246
    bool                     unk247;           // 247, the second argument of the constructor
    std::uint16_t            unk248;           // 248
};
static_assert(offsetof(BShkbAnimationGraph, unk1E8) == 0x1E8, "BShkbAnimationGraph::unk1E8 offset");
static_assert(offsetof(BShkbAnimationGraph, unk240) == 0x240, "BShkbAnimationGraph::unk240 offset");
static_assert(sizeof(BShkbAnimationGraph) == 0x250, "BShkbAnimationGraph size");

void Functionbc9730(void* a_owner, void* a_buffer);  // compared: 0xbc9730
