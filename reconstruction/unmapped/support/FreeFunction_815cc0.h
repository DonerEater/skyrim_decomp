// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Vec3_815cc0, Segment_815cc0, g_defaultHeight_815cc0, IntersectSegments_815cc0, Function815cc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

/// Three-component single-precision point.
struct Vec3_815cc0
{
    float x;
    float y;
    float z;
};
static_assert(offsetof(Vec3_815cc0, x) == 0x00, "Vec3_815cc0::x offset");
static_assert(offsetof(Vec3_815cc0, y) == 0x04, "Vec3_815cc0::y offset");
static_assert(offsetof(Vec3_815cc0, z) == 0x08, "Vec3_815cc0::z offset");
static_assert(sizeof(Vec3_815cc0) == 0x0C, "Vec3_815cc0 size");

/// Structure containing two 3D segment endpoints at offsets 0x24 and 0x30.
struct Segment_815cc0
{
    std::uint8_t unk00[0x24];
    Vec3_815cc0 start24;
    Vec3_815cc0 end30;
};
static_assert(offsetof(Segment_815cc0, start24) == 0x24, "Segment_815cc0::start24 offset");
static_assert(offsetof(Segment_815cc0, end30) == 0x30, "Segment_815cc0::end30 offset");

extern const float g_defaultHeight_815cc0;

/// Tests 2D/3D segment intersection between (a0, a1) and (b0, b1), writing the hit point to outHit.
extern bool IntersectSegments_815cc0(
    const Vec3_815cc0* a0,
    const Vec3_815cc0* a1,
    const Vec3_815cc0* b0,
    const Vec3_815cc0* b1,
    Vec3_815cc0* outHit);

/// Checks whether the projected height at the segment intersection exceeds threshold.
bool Function815cc0(
    const Segment_815cc0* seg,
    const Vec3_815cc0* fromPt,
    const Vec3_815cc0* toPt,
    float threshold);  // compared: 0x815cc0
