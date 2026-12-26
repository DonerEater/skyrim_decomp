// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// Shape_1125010, CdBody_1125010, Output_1125010, FilterSub_1125010, FilterOwner_1125010, AgentEntry_1125010, Dispatcher_1125010, CastInput_1125010, CastContext_1125010, Function1125010, shape, type, fraction, unk00, unk08, unk10, unk18, unk28, unk2B0, filter, output, bodyA, typeIndex, input, dispatcher, a_body, a_out, a_bodyA, a_bodyB: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in collision shape carrying a shape type index at offset 0x18.
struct Shape_1125010
{
    std::uint8_t unk00[0x18];  // 00
    std::int32_t type;         // 18
};
static_assert(offsetof(Shape_1125010, type) == 0x18, "type offset");

// Stand-in collision body wrapper holding a shape pointer.
struct CdBody_1125010
{
    Shape_1125010* shape;  // 00
};

// Stand-in cast output holding the hit fraction at offset 8.
struct Output_1125010
{
    std::uint64_t unk00;     // 00
    float         fraction;  // 08
};
static_assert(offsetof(Output_1125010, fraction) == 0x08, "fraction offset");

// Stand-in collision filter subobject with IsCollisionEnabled at slot 1.
class FilterSub_1125010
{
public:
    virtual ~FilterSub_1125010();                                                            // 00
    virtual bool* IsCollisionEnabled(bool* a_out, CdBody_1125010* a_bodyA, CdBody_1125010* a_bodyB);  // 01
};

// Stand-in filter wrapper with the filter subobject at offset 0x10.
struct FilterOwner_1125010
{
    std::uint8_t    unk00[0x10];  // 00
    FilterSub_1125010 sub;        // 10
};
static_assert(offsetof(FilterOwner_1125010, sub) == 0x10, "sub offset");

// Stand-in 40-byte agent function table entry.
struct AgentEntry_1125010
{
    void (*linearCast)(CdBody_1125010* a_bodyA, CdBody_1125010* a_bodyB, void* a_input, Output_1125010* a_output);  // 00
    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(AgentEntry_1125010) == 0x28, "AgentEntry size");

// Stand-in collision dispatcher with matrix at 0x2B0 and agent table at 0xAC0.
struct Dispatcher_1125010
{
    std::uint8_t       unk00[0x2B0];    // 000
    std::uint8_t       matrix[32][32];  // 2B0
    std::uint8_t       unk6B0[0x410];   // 6B0
    AgentEntry_1125010 agents[32];      // AC0
};
static_assert(offsetof(Dispatcher_1125010, matrix) == 0x2B0, "matrix offset");
static_assert(offsetof(Dispatcher_1125010, agents) == 0xAC0, "agents offset");

// Stand-in cast input subobject whose first member is the collision dispatcher.
struct CastInput_1125010
{
    Dispatcher_1125010* dispatcher;  // 00
};

// Stand-in cast context holding filter, output, primary body, type index, and dispatcher input.
class CastContext_1125010
{
public:
    float Function1125010(CdBody_1125010* a_body);

    std::uint8_t         unk00[0x18];  // 00
    FilterOwner_1125010* filter;       // 18
    Output_1125010*      output;       // 20
    CdBody_1125010*      bodyA;        // 28
    std::int32_t         typeIndex;    // 30
    std::uint8_t         unk34[0x0C];  // 34
    CastInput_1125010    input;        // 40
};
static_assert(offsetof(CastContext_1125010, filter) == 0x18, "filter offset");
static_assert(offsetof(CastContext_1125010, output) == 0x20, "output offset");
static_assert(offsetof(CastContext_1125010, bodyA) == 0x28, "bodyA offset");
static_assert(offsetof(CastContext_1125010, typeIndex) == 0x30, "typeIndex offset");
static_assert(offsetof(CastContext_1125010, input) == 0x40, "input offset");
