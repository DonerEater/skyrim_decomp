// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; twin of 0xc62110 (Poolc62110.cpp).
// SPDX-License-Identifier: CC0-1.0
// Nodec621a0, SubListc621a0, Poolc621a0, unk00, next, unk0c, data, unk08, nodes, sub, freeHead, FindIndexc621a0, RemoveIndexc621a0, Functionc621a0, a_index: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Nodec621a0
{
    std::uint64_t unk00;  // 00
    std::int32_t  next;   // 08
    std::uint32_t unk0c;  // 0C
};
static_assert(sizeof(Nodec621a0) == 0x10, "Nodec621a0 size");

struct SubListc621a0
{
    std::intptr_t FindIndexc621a0();
    void          RemoveIndexc621a0(std::intptr_t a_index);

    Nodec621a0*   data;   // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(SubListc621a0) == 0x10, "SubListc621a0 size");

struct Poolc621a0
{
    void Functionc621a0();

    Nodec621a0*   nodes;     // 00
    std::uint64_t unk08;     // 08
    SubListc621a0 sub;       // 10
    std::int32_t  freeHead;  // 20
};
static_assert(offsetof(Poolc621a0, sub) == 0x10, "Poolc621a0::sub offset");
static_assert(offsetof(Poolc621a0, freeHead) == 0x20, "Poolc621a0::freeHead offset");
