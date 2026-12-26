// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione8d9e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Edge_e8d9e0
{
    std::uint64_t coords00;
    std::uint64_t coords08;
    std::uint32_t leftStyle10;
    std::uint32_t rightStyle14;
    std::uint64_t tail18;
};
static_assert(offsetof(Edge_e8d9e0, leftStyle10) == 0x10, "Edge_e8d9e0::leftStyle10 offset");
static_assert(offsetof(Edge_e8d9e0, rightStyle14) == 0x14, "Edge_e8d9e0::rightStyle14 offset");
static_assert(sizeof(Edge_e8d9e0) == 0x20, "Edge_e8d9e0 size");

struct EdgePages_e8d9e0
{
    std::uint64_t head00[5];
    std::uint32_t count28;
    std::uint32_t reserved2C;
    std::uint64_t mid30[2];
    Edge_e8d9e0** pages40;
};
static_assert(offsetof(EdgePages_e8d9e0, count28) == 0x28, "EdgePages_e8d9e0::count28 offset");
static_assert(offsetof(EdgePages_e8d9e0, pages40) == 0x40, "EdgePages_e8d9e0::pages40 offset");

struct Builder_e8d9e0
{
    void AddEdge(const Edge_e8d9e0* a_edge, std::uint32_t a_styleOffset);  // 0xe8e460
    void Finalize();                                                       // 0xe8db10

    std::uint64_t head00;
    bool          flag08;
    std::uint8_t  reserved09[7];
    std::uint64_t block10[9];
    std::size_t   count58;
    std::uint64_t block60[3];
    std::size_t   count78;
    std::uint64_t block80[3];
    std::size_t   count98;
    std::uint64_t blockA0[3];
    std::size_t   countB8;
    std::uint64_t blockC0[4];
    std::size_t   countE0;
    std::uint64_t blockE8;
    std::size_t   countF0;
    std::uint64_t blockF8[0x16];
    std::uint32_t minStyle1A8;
    std::uint32_t maxStyle1AC;
    float         minX1B0;
    float         minY1B4;
    float         maxX1B8;
    float         maxY1BC;
    std::uint64_t block1C0[4];
    std::size_t   count1E0;
    std::uint64_t block1E8[0x12];
    std::size_t   count278;
    std::uint64_t block280[3];
    std::size_t   count298;
    std::uint64_t block2A0[3];
    std::size_t   count2B8;
    std::uint64_t block2C0[3];
    std::size_t   count2D8;
};
static_assert(offsetof(Builder_e8d9e0, flag08) == 0x08, "Builder_e8d9e0::flag08 offset");
static_assert(offsetof(Builder_e8d9e0, count58) == 0x58, "Builder_e8d9e0::count58 offset");
static_assert(offsetof(Builder_e8d9e0, count78) == 0x78, "Builder_e8d9e0::count78 offset");
static_assert(offsetof(Builder_e8d9e0, count98) == 0x98, "Builder_e8d9e0::count98 offset");
static_assert(offsetof(Builder_e8d9e0, countB8) == 0xB8, "Builder_e8d9e0::countB8 offset");
static_assert(offsetof(Builder_e8d9e0, countE0) == 0xE0, "Builder_e8d9e0::countE0 offset");
static_assert(offsetof(Builder_e8d9e0, countF0) == 0xF0, "Builder_e8d9e0::countF0 offset");
static_assert(offsetof(Builder_e8d9e0, minStyle1A8) == 0x1A8, "Builder_e8d9e0::minStyle1A8 offset");
static_assert(offsetof(Builder_e8d9e0, maxStyle1AC) == 0x1AC, "Builder_e8d9e0::maxStyle1AC offset");
static_assert(offsetof(Builder_e8d9e0, minX1B0) == 0x1B0, "Builder_e8d9e0::minX1B0 offset");
static_assert(offsetof(Builder_e8d9e0, maxY1BC) == 0x1BC, "Builder_e8d9e0::maxY1BC offset");
static_assert(offsetof(Builder_e8d9e0, count1E0) == 0x1E0, "Builder_e8d9e0::count1E0 offset");
static_assert(offsetof(Builder_e8d9e0, count278) == 0x278, "Builder_e8d9e0::count278 offset");
static_assert(offsetof(Builder_e8d9e0, count298) == 0x298, "Builder_e8d9e0::count298 offset");
static_assert(offsetof(Builder_e8d9e0, count2B8) == 0x2B8, "Builder_e8d9e0::count2B8 offset");
static_assert(offsetof(Builder_e8d9e0, count2D8) == 0x2D8, "Builder_e8d9e0::count2D8 offset");

void Functione8d9e0(
    Builder_e8d9e0*         a_self,
    const EdgePages_e8d9e0* a_edges,
    std::uint32_t           a_styleOffset);  // compared: 0xe8d9e0
