// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_8_o2.cpp:49 (0x1424c8a80)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_5_o2.cpp:9 (0x1424b5180)
// Adapted bodies: Function11fc6c0, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_8_o2.cpp:49 (0x1424c8a80); CirclePoint::operator=, NavXY::operator=, from src/f4staging/f4blk_1424b0000_5_o2.cpp of the same commit; CC0-1.0.
// CirclePoint, NavXY, FlatCircle, CircleSegment, IntersectionKind, NoContact, SecondOnly, FirstOnly, Tangent, TwoCrossings, Enclosed, SegmentLocation, Unclassified, Interior, Endpoint, CircleContact, CircleIntersections, center, radius, start, end, location, point, fraction, kind, contacts, x, y, z: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Owner11fc6c0, Function11fc6c0, Callee11fc480, a_circle, a_segment, a_hits, a_contact, a_other, a_start, a_end, hit, first, second, dx, dy, distanceSquared, kLowest, kHighest, kNearStart, kNearEnd, IsOnSegment, Classify: GUESS(low)
#pragma once

// The limits of the fraction along the segment: inside them a crossing counts, inside the near ones it is interior.
constexpr float kLowest = -0.001f;
constexpr float kHighest = 1.001f;
constexpr float kNearStart = 0.001f;
constexpr float kNearEnd = 0.999f;

// A point in space.
struct CirclePoint
{
    // Leaves the point unset.
    CirclePoint()
    {}
    // Copies the three coordinates.
    CirclePoint(const CirclePoint& a_other) : x(a_other.x), y(a_other.y), z(a_other.z)
    {}
    // Copies the three coordinates.
    CirclePoint& operator=(const CirclePoint& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(CirclePoint) == 0xC, "CirclePoint size");

// A point in the plane of the circle.
struct NavXY
{
    // Copies both coordinates.
    NavXY& operator=(const NavXY& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        return *this;
    }

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(NavXY) == 0x8, "NavXY size");

struct FlatCircle
{
    CirclePoint center;  // 00
    float       radius;  // 0C
};
static_assert(sizeof(FlatCircle) == 0x10, "FlatCircle size");

struct CircleSegment
{
    // Holds the two end points.
    CircleSegment(const CirclePoint& a_start, const CirclePoint& a_end) : start(a_start), end(a_end)
    {}

    CirclePoint start;  // 00
    CirclePoint end;    // 0C
};
static_assert(sizeof(CircleSegment) == 0x18, "CircleSegment size");

enum IntersectionKind
{
    NoContact,
    SecondOnly,
    FirstOnly,
    Tangent,
    TwoCrossings,
    Enclosed
};

enum SegmentLocation
{
    Unclassified,
    Interior,
    Endpoint
};

// One crossing: its place in the plane and along the segment.
struct CircleContact
{
    SegmentLocation location;  // 00
    NavXY           point;     // 04
    float           fraction;  // 0C
};
static_assert(sizeof(CircleContact) == 0x10, "CircleContact size");

struct CircleIntersections
{
    IntersectionKind kind;         // 00
    CircleContact    contacts[2];  // 04
};
static_assert(sizeof(CircleIntersections) == 0x24, "CircleIntersections size");

class Owner11fc6c0
{
public:
    // Finds where the segment meets the flat circle, classifies the crossings by their place along the segment and returns
    // whether one of them lies on it; without one it notes whether the segment starts inside the circle.
    static bool Function11fc6c0(const FlatCircle& a_circle, const CircleSegment& a_segment, CircleIntersections& a_hits);  // compared: 0x11fc6c0

    // Not reconstructed here; guess: computes the crossings of the segment's line with the circle.
    static bool Callee11fc480(const FlatCircle& a_circle, const CircleSegment& a_segment, CircleIntersections& a_hits);  // callee at 0x11fc480
};
