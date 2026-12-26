// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownere91490, AddVertex, StartEdge, a_chain, a_owner, a_vertex, AddLeft, AddRight, Vertex_e91490, x, y, VertexPages_e91490, At, a_index, unk00, pages, kPageShift, kPageMask, kSideFlag, Edge_e91490, lowerY, unk04, lowerVertex, Chain_e91490, edge, ChainOwner_e91490, chain, unk000, vertices: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

struct Vertex_e91490
{
    float x;  // 00
    float y;  // 04
};

// Vertices, kept in pages of 1024.
struct VertexPages_e91490
{
    static constexpr std::uint32_t kPageShift = 10;
    static constexpr std::uint32_t kPageMask = 0x3FF;

    const Vertex_e91490& At(std::size_t a_index) const { return pages[a_index >> kPageShift][a_index & kPageMask]; }

    std::uint8_t    unk00[0x18];  // 00
    Vertex_e91490** pages;        // 18
};
static_assert(offsetof(VertexPages_e91490, pages) == 0x18, "VertexPages_e91490::pages offset");

// The part of a chain that was added last.
struct Edge_e91490
{
    float         lowerY;       // 00
    std::uint8_t  unk04[0x8];   // 04
    std::uint32_t lowerVertex;  // 0C
};
static_assert(offsetof(Edge_e91490, lowerVertex) == 0x0C, "Edge_e91490::lowerVertex offset");

struct Chain_e91490
{
    std::uint8_t unk00[0x18];  // 00
    Edge_e91490* edge;         // 18
};
static_assert(offsetof(Chain_e91490, edge) == 0x18, "Chain_e91490::edge offset");

struct ChainOwner_e91490
{
    std::uint64_t unk00;  // 00
    Chain_e91490* chain;  // 08
};
static_assert(offsetof(ChainOwner_e91490, chain) == 0x08, "ChainOwner_e91490::chain offset");

// Cuts a shape into triangles from top to bottom.
class Ownere91490
{
public:
    // Marks a vertex of the right side.
    static constexpr std::uint32_t kSideFlag = 0x40000000;

    void AddVertex(ChainOwner_e91490* a_owner, std::uint32_t a_vertex);  // compared: 0xe91490

    void StartEdge(Chain_e91490* a_chain, std::uint32_t a_vertex);      // callee at 0xe91320
    void AddLeft(ChainOwner_e91490* a_owner, std::uint32_t a_vertex);   // callee at 0xe8fa10
    void AddRight(ChainOwner_e91490* a_owner, std::uint32_t a_vertex);  // callee at 0xe8f500

    std::uint8_t       unk000[0x1E0];  // 000
    VertexPages_e91490 vertices;       // 1E0
};
static_assert(offsetof(Ownere91490, vertices) == 0x1E0, "Ownere91490::vertices offset");
