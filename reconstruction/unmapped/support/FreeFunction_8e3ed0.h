// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8e3ed0, Tri8e3ed0, Link8e3ed0, Mesh8e3ed0, EdgeRef8e3ed0, TriRef8e3ed0, Actor8e3ed0, Filter8e3ed0, EvalTri8e3ed0, verts00, edgeData06, flags0C, HasBit, type00, tris28, links40, linkCount50, mesh00, triIdx08, edgeIdx10, GetLink, subC8, actor00, flag08, flag09, flag0A, flag0B: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Tri8e3ed0
{
    std::uint16_t verts00[3];
    std::uint16_t edgeData06[3];
    std::uint32_t flags0C;

    // Returns true when bit a_bit of flags0C is set.
    bool HasBit(std::uint32_t a_bit) const
    {
        return ((flags0C >> a_bit) & 1u) != 0u;
    }
};
static_assert(offsetof(Tri8e3ed0, verts00) == 0x00, "Tri8e3ed0::verts00 offset");
static_assert(offsetof(Tri8e3ed0, edgeData06) == 0x06, "Tri8e3ed0::edgeData06 offset");
static_assert(offsetof(Tri8e3ed0, flags0C) == 0x0C, "Tri8e3ed0::flags0C offset");
static_assert(sizeof(Tri8e3ed0) == 0x10, "Tri8e3ed0 size");

struct Link8e3ed0
{
    std::uint32_t type00;
    std::uint8_t unk04[0x08];
};
static_assert(offsetof(Link8e3ed0, type00) == 0x00, "Link8e3ed0::type00 offset");
static_assert(sizeof(Link8e3ed0) == 0x0C, "Link8e3ed0 size");

struct Mesh8e3ed0
{
    std::uint8_t unk00[0x28];
    const Tri8e3ed0* tris28;
    std::uint8_t unk30[0x10];
    const Link8e3ed0* links40;
    std::uint8_t unk48[0x08];
    std::uint32_t linkCount50;
};
static_assert(offsetof(Mesh8e3ed0, tris28) == 0x28, "Mesh8e3ed0::tris28 offset");
static_assert(offsetof(Mesh8e3ed0, links40) == 0x40, "Mesh8e3ed0::links40 offset");
static_assert(offsetof(Mesh8e3ed0, linkCount50) == 0x50, "Mesh8e3ed0::linkCount50 offset");

struct EdgeRef8e3ed0
{
    const Mesh8e3ed0* mesh00;
    std::uint16_t triIdx08;
    std::uint8_t unk0A[0x06];
    std::int32_t edgeIdx10;

    // Resolves the Link8e3ed0 associated with edgeIdx10 on triIdx08, or nullptr if none applies.
    const Link8e3ed0* GetLink() const
    {
        if (static_cast<std::uint32_t>(edgeIdx10) > 2u) {
            return nullptr;
        }
        if ((mesh00->tris28[triIdx08].flags0C & (1u << edgeIdx10)) == 0u) {
            return nullptr;
        }
        std::uint32_t idx = mesh00->tris28[triIdx08].edgeData06[edgeIdx10];
        if (idx >= mesh00->linkCount50) {
            return nullptr;
        }
        return &mesh00->links40[idx];
    }
};
static_assert(offsetof(EdgeRef8e3ed0, mesh00) == 0x00, "EdgeRef8e3ed0::mesh00 offset");
static_assert(offsetof(EdgeRef8e3ed0, triIdx08) == 0x08, "EdgeRef8e3ed0::triIdx08 offset");
static_assert(offsetof(EdgeRef8e3ed0, edgeIdx10) == 0x10, "EdgeRef8e3ed0::edgeIdx10 offset");

struct TriRef8e3ed0
{
    const Mesh8e3ed0* mesh00;
    std::uint16_t triIdx08;
};
static_assert(offsetof(TriRef8e3ed0, mesh00) == 0x00, "TriRef8e3ed0::mesh00 offset");
static_assert(offsetof(TriRef8e3ed0, triIdx08) == 0x08, "TriRef8e3ed0::triIdx08 offset");

struct Actor8e3ed0
{
    std::uint8_t unk00[0xC8];
    std::uint8_t subC8[0x08];
};
static_assert(offsetof(Actor8e3ed0, subC8) == 0xC8, "Actor8e3ed0::subC8 offset");

struct Filter8e3ed0
{
    const Actor8e3ed0* actor00;
    bool flag08;
    bool flag09;
    bool flag0A;
    bool flag0B;
};
static_assert(offsetof(Filter8e3ed0, actor00) == 0x00, "Filter8e3ed0::actor00 offset");
static_assert(offsetof(Filter8e3ed0, flag08) == 0x08, "Filter8e3ed0::flag08 offset");
static_assert(offsetof(Filter8e3ed0, flag09) == 0x09, "Filter8e3ed0::flag09 offset");
static_assert(offsetof(Filter8e3ed0, flag0A) == 0x0A, "Filter8e3ed0::flag0A offset");
static_assert(offsetof(Filter8e3ed0, flag0B) == 0x0B, "Filter8e3ed0::flag0B offset");

// Evaluates traversability of a_triIdx in a_mesh against a_sub and writes a float score to a_outVal.
extern bool EvalTri8e3ed0(const Mesh8e3ed0* a_mesh, std::uint16_t a_triIdx, const void* a_sub, float* a_outVal);

// Returns true if transitioning across a_edge into a_tri satisfies a_filter's link and triangle flag checks.
bool Function8e3ed0(const Filter8e3ed0* a_filter, const EdgeRef8e3ed0* a_edge, const TriRef8e3ed0* a_tri);
