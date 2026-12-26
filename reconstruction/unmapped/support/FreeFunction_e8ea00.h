// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione8ea00, CrossProduct_e8ea00, Vertex_e8ea00, Triangle_e8ea00, VertexArray_e8ea00, TriangleArray_e8ea00, Tessellator_e8ea00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Vertex_e8ea00
{
    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(Vertex_e8ea00) == 0x08, "Vertex_e8ea00 size");

struct Triangle_e8ea00
{
    std::uint32_t v1;  // 00
    std::uint32_t v2;  // 04
    std::uint32_t v3;  // 08
};
static_assert(sizeof(Triangle_e8ea00) == 0x0C, "Triangle_e8ea00 size");

struct VertexArray_e8ea00
{
    // Returns the vertex at a_index across 1024-entry pages.
    const Vertex_e8ea00& operator[](std::size_t a_index) const
    {
        return pages[a_index >> 10][a_index & 0x3FFu];
    }

    std::size_t     size;      // 00
    std::size_t     numPages;  // 08
    std::size_t     maxPages;  // 10
    Vertex_e8ea00** pages;     // 18
};
static_assert(offsetof(VertexArray_e8ea00, pages) == 0x18, "VertexArray_e8ea00::pages offset");

struct TriangleArray_e8ea00
{
    void AllocatePage(std::size_t a_page);  // compared callee: 0xe8f220

    // Appends a triangle to the paged storage, allocating a new page when needed.
    void PushBack(const Triangle_e8ea00& a_tri)
    {
        const std::size_t page = size >> 10;
        if (page >= numPages) {
            AllocatePage(page);
        }
        pages[page][size & 0x3FFu] = a_tri;
        ++size;
    }

    std::size_t       size;      // 00
    std::size_t       numPages;  // 08
    std::size_t       maxPages;  // 10
    Triangle_e8ea00** pages;     // 18
};
static_assert(offsetof(TriangleArray_e8ea00, pages) == 0x18, "TriangleArray_e8ea00::pages offset");

struct Tessellator_e8ea00
{
    std::uint8_t         gap00[0x1E0];  // 000
    VertexArray_e8ea00   vertices;      // 1E0 (pages at 1F8)
    std::uint8_t         gap200[0xD8];  // 200
    TriangleArray_e8ea00 triangles;     // 2D8
};
static_assert(offsetof(Tessellator_e8ea00, vertices) + offsetof(VertexArray_e8ea00, pages) == 0x1F8, "Tessellator_e8ea00::vertices.pages offset");
static_assert(offsetof(Tessellator_e8ea00, triangles) == 0x2D8, "Tessellator_e8ea00::triangles offset");

// Tests triangle winding via 2D cross product and appends non-degenerate clockwise triangles to the tessellator.
bool Functione8ea00(Tessellator_e8ea00* a_self, std::uint32_t a_v1, std::uint32_t a_v2, std::uint32_t a_v3);  // compared: 0xe8ea00
