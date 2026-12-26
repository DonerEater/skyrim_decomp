// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Vertex_e25f90, Edge_e25f90, PagedVertexArray_e25f90, Path_e25f90, Tessellator_e25f90, ShapePath_e25f90, PathIter_e25f90: STANDIN GUESS(low)
// AllocatePage_e2bf20, AddQuad_e62780, AddPath_e629a0, Advance_e2a5f0, GetEdge_e27e20, PushBack, NextEdge, Functione25f90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vertex_e25f90
{
    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(Vertex_e25f90) == 0x08, "Vertex_e25f90 size");

struct Edge_e25f90
{
    float         cx;       // 00
    float         cy;       // 04
    Vertex_e25f90 end08;    // 08
    std::uint8_t  isCurve;  // 10
};
static_assert(offsetof(Edge_e25f90, end08) == 0x08, "Edge_e25f90::end08 offset");
static_assert(offsetof(Edge_e25f90, isCurve) == 0x10, "Edge_e25f90::isCurve offset");

struct PagedVertexArray_e25f90
{
    void AllocatePage_e2bf20(std::size_t a_pageIdx);  // external: 0xe2bf20

    void PushBack(const Vertex_e25f90& a_v)
    {
        const std::size_t pageIdx = size00 >> 8;
        if (pageIdx >= numPages08) {
            AllocatePage_e2bf20(pageIdx);
        }
        pages18[pageIdx][size00 & 0xFF] = Vertex_e25f90{ a_v.x, a_v.y };
        ++size00;
    }

    std::size_t     size00;      // 00
    std::size_t     numPages08;  // 08
    std::size_t     unk10;       // 10
    Vertex_e25f90** pages18;     // 18
};
static_assert(offsetof(PagedVertexArray_e25f90, numPages08) == 0x08, "PagedVertexArray_e25f90::numPages08 offset");
static_assert(offsetof(PagedVertexArray_e25f90, pages18) == 0x18, "PagedVertexArray_e25f90::pages18 offset");

struct Path_e25f90
{
    std::uint64_t unk00;          // 00
    std::uint32_t numVertices08;  // 08
};
static_assert(offsetof(Path_e25f90, numVertices08) == 0x08, "Path_e25f90::numVertices08 offset");

struct Tessellator_e25f90
{
    void AddPath_e629a0(std::int32_t a_fill0, std::int32_t a_fill1, std::int32_t a_line, float a_x, float a_y);  // external: 0xe629a0
    void AddQuad_e62780(float a_cx, float a_cy, float a_ax, float a_ay);                                         // external: 0xe62780

    std::uint64_t           unk00;       // 00
    PagedVertexArray_e25f90 vertices08;  // 08
    std::uint8_t            unk28[0x20];
    Path_e25f90*            curPath48;   // 48
};
static_assert(offsetof(Tessellator_e25f90, vertices08) == 0x08, "Tessellator_e25f90::vertices08 offset");
static_assert(offsetof(Tessellator_e25f90, curPath48) == 0x48, "Tessellator_e25f90::curPath48 offset");

struct ShapePath_e25f90
{
    void Advance_e2a5f0();  // external: 0xe2a5f0

    std::uint8_t unk00[0x28];
    std::int32_t fill0_28;    // 28
    std::int32_t fill1_2C;    // 2C
    std::int32_t lineStyle30; // 30
    std::uint8_t status34;    // 34
    std::uint8_t unk35[0x0B];
    std::int32_t x40;         // 40
    std::int32_t y44;         // 44
    std::uint8_t unk48[0x38];
    float        scale80;     // 80
    std::int8_t  flags84;     // 84
};
static_assert(offsetof(ShapePath_e25f90, fill0_28) == 0x28, "ShapePath_e25f90::fill0_28 offset");
static_assert(offsetof(ShapePath_e25f90, status34) == 0x34, "ShapePath_e25f90::status34 offset");
static_assert(offsetof(ShapePath_e25f90, x40) == 0x40, "ShapePath_e25f90::x40 offset");
static_assert(offsetof(ShapePath_e25f90, scale80) == 0x80, "ShapePath_e25f90::scale80 offset");
static_assert(offsetof(ShapePath_e25f90, flags84) == 0x84, "ShapePath_e25f90::flags84 offset");

struct PathIter_e25f90
{
    void GetEdge_e27e20(Edge_e25f90* a_edge, bool a_flag);  // external: 0xe27e20

    bool NextEdge(Edge_e25f90* a_edge)
    {
        if (src00->status34 == 1 || (src00->status34 & 0x80) == 0) {
            return false;
        }
        GetEdge_e27e20(a_edge, false);
        return true;
    }

    ShapePath_e25f90* src00;      // 00
    std::uint32_t     edgeIdx08;  // 08
};
static_assert(offsetof(PathIter_e25f90, edgeIdx08) == 0x08, "PathIter_e25f90::edgeIdx08 offset");

void Functione25f90(ShapePath_e25f90* a_self, Tessellator_e25f90* a_dst);  // compared: 0xe25f90
