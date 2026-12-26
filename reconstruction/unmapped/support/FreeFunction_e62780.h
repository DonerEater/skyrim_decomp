// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione62780, Vertex_e62780, PagedVertexArray_e62780, Path_e62780, Tessellator_e62780: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vertex_e62780
{
    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(Vertex_e62780) == 0x08, "Vertex_e62780 size");

struct PagedVertexArray_e62780
{
    void AllocatePage(std::size_t a_pageIdx);  // callee at 0xe2bf20

    // Returns the last vertex stored in the paged array.
    inline const Vertex_e62780& Back() const
    {
        std::size_t idx = size - 1;
        return pages[idx >> 8][idx & 0xFF];
    }

    // Appends a vertex to the paged array, allocating a new page when needed.
    inline void PushBack(const Vertex_e62780& a_v)
    {
        std::size_t pageIdx = size >> 8;
        if (pageIdx >= numPages) {
            AllocatePage(pageIdx);
        }
        pages[pageIdx][size & 0xFF] = a_v;
        ++size;
    }

    std::size_t size;       // 00
    std::size_t numPages;   // 08
    std::size_t unk10;      // 10
    Vertex_e62780** pages;  // 18
};
static_assert(offsetof(PagedVertexArray_e62780, numPages) == 0x08, "PagedVertexArray_e62780::numPages offset");
static_assert(offsetof(PagedVertexArray_e62780, pages) == 0x18, "PagedVertexArray_e62780::pages offset");

struct Path_e62780
{
    std::uint64_t unk00;        // 00
    std::uint32_t numVertices;  // 08
};
static_assert(offsetof(Path_e62780, numVertices) == 0x08, "Path_e62780::numVertices offset");

struct Tessellator_e62780
{
    void SubdivideQuad(float a_x1, float a_y1, float a_cx, float a_cy, float a_ax, float a_ay);  // callee at 0xe63760

    std::uint64_t unk00;               // 00
    PagedVertexArray_e62780 vertices;  // 08
    std::uint8_t unk28[0x20];          // 28
    Path_e62780* curPath;              // 48
};
static_assert(offsetof(Tessellator_e62780, vertices) == 0x08, "Tessellator_e62780::vertices offset");
static_assert(offsetof(Tessellator_e62780, curPath) == 0x48, "Tessellator_e62780::curPath offset");

void Functione62780(Tessellator_e62780* a_self, float a_cx, float a_cy, float a_ax, float a_ay);  // compared: 0xe62780
