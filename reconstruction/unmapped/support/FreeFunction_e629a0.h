// Source exposure: binary-analysis (reconstruction from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Point_e629a0, Path_e629a0, VertexArray_e629a0, PathArray_e629a0, Shape_e629a0, Functione629a0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Shape_e629a0;

struct Point_e629a0
{
    float x00;
    float y04;
};

struct Path_e629a0
{
    Shape_e629a0* shape00;
    std::uint32_t numVertices08;
    std::uint32_t startVertex0C;
    std::int32_t  leftStyle10;
    std::int32_t  rightStyle14;
    std::int32_t  lineStyle18;
    std::uint32_t unk1C;
};

struct VertexArray_e629a0
{
    std::size_t    size00;
    std::size_t    numPages08;
    std::size_t    maxPages10;
    Point_e629a0** pages18;

    void AllocPage(std::size_t a_nb);  // external callee: 0xe2bf20

    inline void PushBack(const Point_e629a0& a_val)
    {
        std::size_t nb = size00 >> 8;
        if (nb >= numPages08) {
            AllocPage(nb);
        }
        pages18[nb][size00 & 0xFF] = a_val;
        ++size00;
    }
};

struct PathArray_e629a0
{
    std::size_t   size00;
    std::size_t   numPages08;
    std::size_t   maxPages10;
    Path_e629a0** pages18;

    void AllocPage(std::size_t a_nb);  // external callee: 0xe636c0

    inline void PushBack(const Path_e629a0& a_val)
    {
        std::size_t nb = size00 >> 6;
        if (nb >= numPages08) {
            AllocPage(nb);
        }
        pages18[nb][size00 & 0x3F] = a_val;
        ++size00;
    }

    inline Path_e629a0& Back()
    {
        std::size_t idx = size00 - 1;
        return pages18[idx >> 6][idx & 0x3F];
    }
};

struct Shape_e629a0
{
    std::uint64_t      unk00;
    VertexArray_e629a0 vertices08;
    PathArray_e629a0   paths28;
    Path_e629a0*       currPath48;
    std::int32_t       minStyle50;
    std::int32_t       maxStyle54;
};

void Functione629a0(Shape_e629a0* a_self, std::int32_t a_leftStyle, std::int32_t a_rightStyle,
    std::int32_t a_lineStyle, float a_x, float a_y);  // compared: 0xe629a0

static_assert(sizeof(Point_e629a0) == 0x08, "Point_e629a0 size");
static_assert(sizeof(Path_e629a0) == 0x20, "Path_e629a0 size");
static_assert(offsetof(Shape_e629a0, vertices08) == 0x08, "Shape_e629a0::vertices08 offset");
static_assert(offsetof(Shape_e629a0, paths28) == 0x28, "Shape_e629a0::paths28 offset");
static_assert(offsetof(Shape_e629a0, currPath48) == 0x48, "Shape_e629a0::currPath48 offset");
static_assert(offsetof(Shape_e629a0, minStyle50) == 0x50, "Shape_e629a0::minStyle50 offset");
static_assert(offsetof(Shape_e629a0, maxStyle54) == 0x54, "Shape_e629a0::maxStyle54 offset");
