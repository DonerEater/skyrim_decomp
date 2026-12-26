// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; unmapped/support/FreeFunction_fde8b0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Function5400c0.
// Function5400c0: GUESS(low); the name is our own, the body is adapted from the code the .cpp names
// track, time, out, interpolate, zeroStart, low, high, found, index, end, fraction, start, interval: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// PointTrack_5400c0, PointInterpolator_5400c0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the code that the .cpp names, with an address added here
// point, startsAtZero, times, points, valid, lastTime, timeAt, add, scale, taggedPoints, count, x, y, z, i, p, n, result, left, right, t: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the code that the .cpp names, in a class named here
// Point3_5400c0: GUESS(low); the word is from the code the .cpp names, not known as a class of the engine
// Functionfde8b0: from unmapped/support/FreeFunction_fde8b0.h, labelled there
// g_object331c458: GUESS(low); the shared origin point, declared here as this unit's own point type
#pragma once

#include "FreeFunction_fde8b0.h"
#include <cfloat>
#include <cstdint>

struct Point3_5400c0;

// The shared origin point.
extern const Point3_5400c0 g_object331c458;

// What the code uses of Point3: x, y and z.
struct Point3_5400c0
{
    // Copies the three coordinates.
    Point3_5400c0& operator=(const Point3_5400c0& p)
    {
        x = p.x;
        y = p.y;
        z = p.z;
        return *this;
    }
    // Scales the three coordinates.
    void scale(float n)
    {
        x *= n;
        y *= n;
        z *= n;
    }
    // Returns the point scaled by the number.
    Point3_5400c0 operator*(float n) const
    {
        Point3_5400c0 result = {x * n, y * n, z * n};
        return result;
    }
    // Adds another point.
    void add(const Point3_5400c0& p)
    {
        x += p.x;
        y += p.y;
        z += p.z;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_5400c0) == 0xC, "Point3_5400c0 size");

// What the code uses of PointTrack: taggedPoints and count.
struct PointTrack_5400c0
{
    // Tells whether the low bit of the tagged pointer is set.
    bool startsAtZero() const
    {
        return (taggedPoints & 1) != 0;
    }
    // Tells whether the track holds enough points to read.
    bool valid() const
    {
        return count > static_cast<std::uint32_t>(!startsAtZero());
    }
    // Returns the points without the tag bit.
    const Point3_5400c0* points() const
    {
        return reinterpret_cast<const Point3_5400c0*>(taggedPoints & ~std::uintptr_t(1));
    }
    // Returns the packed times that follow the points.
    const std::uint16_t* times() const
    {
        return reinterpret_cast<const std::uint16_t*>(points() + count);
    }
    // Returns the last time, or zero without points.
    float lastTime() const
    {
        return count ? Functionfde8b0(times()[count - 1]) : 0.0f;
    }
    // Returns one time, or zero without points.
    float timeAt(std::uint32_t i) const
    {
        return count > 0 ? Functionfde8b0(times()[i]) : 0.0f;
    }
    // Returns one point, or the shared origin when the track is not valid.
    const Point3_5400c0& point(std::uint32_t i) const
    {
        return valid() ? points()[i] : g_object331c458;
    }

    std::uintptr_t taggedPoints;  // 00
    std::uint32_t  count;         // 08
};

// What the code uses of PointInterpolator.
struct PointInterpolator_5400c0
{
    // Writes the point between the two points at the fraction.
    void operator()(Point3_5400c0& result, const Point3_5400c0& left, const Point3_5400c0& right, float t) const
    {
        result = left;
        result.scale(1.0f - t);
        result.add(right * t);
    }
};

// Writes the track's point at the time, clamped to the track's ends.
void Function5400c0(const PointTrack_5400c0* track, float time, Point3_5400c0& out, const PointInterpolator_5400c0& interpolate);
