// Source exposure: mixed (community declarations; the pinned image listing; the Fallout New Vegas and Fallout 3 siblings, named by the origin check only).
// Code origin: reduced CommonLibSSE-NG NiPoint3 declarations; the body is reconstructed from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, NiPoint3::NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPoint3::UnitCross, a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kUnitizeEpsilon, a_point, cross, length, inverse: GUESS(low)
// Adapted bodies: none. The length and cross product expressions resemble CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:129 and :103 (MIT), as the origin check reported; that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenelight.cpp:477 resembles the length expression (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:29576 resembles the length expression (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal.cpp:78 resembles the cross product expression (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:16784 resembles the cross product expression (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

// Vectors no longer than this are treated as zero.
constexpr float kUnitizeEpsilon = 1.0e-6f;

// A point or direction in world space.
class NiPoint3
{
public:
    NiPoint3() = default;

    // Builds a point from its three components.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Returns the unit vector along the cross product of this vector and the other, or zero when that product is too short.
    NiPoint3 UnitCross(const NiPoint3& a_point) const;  // compared: 0x56f9e0

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");
