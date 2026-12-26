// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Nodec62110, SubListc62110, Poolc62110, unk00, next, unk0c, data, unk08, nodes, sub, freeHead, FindIndexaa6700, RemoveIndexaa6bf0, Functionc62110, a_index: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Nodec62110
{
    std::uint64_t unk00;  // 00
    std::int32_t  next;   // 08
    std::uint32_t unk0c;  // 0C
};
static_assert(sizeof(Nodec62110) == 0x10, "Nodec62110 size");

struct SubListc62110
{
    std::intptr_t FindIndexaa6700();
    void          RemoveIndexaa6bf0(std::intptr_t a_index);

    Nodec62110*   data;   // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(SubListc62110) == 0x10, "SubListc62110 size");

struct Poolc62110
{
    void Functionc62110();

    Nodec62110*   nodes;     // 00
    std::uint64_t unk08;     // 08
    SubListc62110 sub;       // 10
    std::int32_t  freeHead;  // 20
};
static_assert(offsetof(Poolc62110, sub) == 0x10, "Poolc62110::sub offset");
static_assert(offsetof(Poolc62110, freeHead) == 0x20, "Poolc62110::freeHead offset");
