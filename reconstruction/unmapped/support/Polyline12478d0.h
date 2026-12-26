// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Polyline12478d0, Polyline1247fa0, PointList12478d0, Point12478d0: GUESS(low) STANDIN
// Callee1573290, Draw, Data, points, size, capacity, heap, local, x, y, z, unk00, i, a_index, a_target, a_argument, a_from, a_to: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point12478d0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A list with room for ten points in place.
class PointList12478d0
{
public:
    // The points are in place while the capacity is negative.
    const Point12478d0* Data() const { return capacity < 0 ? local : heap; }
    // Returns one point; the index is not checked.
    const Point12478d0& operator[](std::uint32_t a_index) const { return Data()[a_index]; }

    std::int32_t capacity;  // 00
    union
    {
        Point12478d0* heap;       // 08
        Point12478d0  local[10];  // 08
    };
    std::uint32_t size;  // 80
};
static_assert(offsetof(PointList12478d0, size) == 0x80, "PointList12478d0::size offset");

// callee at 0x1573290, declared only
void Callee1573290(void* a_target, const Point12478d0& a_from, const Point12478d0& a_to, void* a_argument);

// Two classes with a list of points; guess: a line through them.
class Polyline12478d0
{
public:
    void Draw(void* a_target, void* a_argument) const;  // compared: 0x12478d0

    std::uint8_t     unk00[0x18];  // 00
    PointList12478d0 points;       // 18
};
static_assert(offsetof(Polyline12478d0, points) == 0x18, "Polyline12478d0::points offset");

class Polyline1247fa0
{
public:
    void Draw(void* a_target, void* a_argument) const;  // compared: 0x1247fa0

    std::uint8_t     unk00[0x18];  // 00
    PointList12478d0 points;       // 18
};
static_assert(offsetof(Polyline1247fa0, points) == 0x18, "Polyline1247fa0::points offset");
