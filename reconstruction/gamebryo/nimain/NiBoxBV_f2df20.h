// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// MemoryManager, Instance, Allocate: declared and labelled in the included bscore/MemoryManager.h
// NiBoxBV_f2df20, Point_f2df20, Box_f2df20, x, y, z, center, axes, extents, box, Clone, a_source, g_point_331c458: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// Three coordinates; a fresh point is all zero.
struct Point_f2df20
{
    Point_f2df20() = default;

    Point_f2df20(const Point_f2df20& a_source) :
        x(a_source.x),
        y(a_source.y),
        z(a_source.z)
    {}

    Point_f2df20& operator=(const Point_f2df20& a_source)
    {
        x = a_source.x;
        y = a_source.y;
        z = a_source.z;
        return *this;
    }

    float x = 0.0f;  // 00
    float y = 0.0f;  // 04
    float z = 0.0f;  // 08
};

// The point a new box is centred on.
extern const Point_f2df20 g_point_331c458;

// A box: a centre, three axes and an extent along each axis.
struct Box_f2df20
{
    Box_f2df20() :
        center(g_point_331c458),
        axes(),
        extents()
    {}

    Point_f2df20 center;   // 00
    Point_f2df20 axes[3];  // 0C
    float extents[3];      // 30
};
static_assert(sizeof(Box_f2df20) == 0x3C, "Box_f2df20 size");

// A box bounding volume.
class NiBoxBV_f2df20
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBoxBV_f2df20() :
        box()
    {}

    virtual ~NiBoxBV_f2df20();  // 00

    // Returns a new box volume with the same centre, axes and extents.
    NiBoxBV_f2df20* Clone() const;

    Box_f2df20 box;  // 08
};
static_assert(offsetof(NiBoxBV_f2df20, box) == 0x08, "box offset");
static_assert(sizeof(NiBoxBV_f2df20) == 0x48, "NiBoxBV_f2df20 size");
