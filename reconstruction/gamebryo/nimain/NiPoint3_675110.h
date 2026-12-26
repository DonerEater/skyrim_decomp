// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: declarations; the small bodies follow the sources named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPoint3::operator= and the copy constructor, from the cited include/NiPoint3.h; the operations of NiPoint2, from the cited f4blk_141250000_6_f2.cpp (:8); NiMatrix3::SetCol, from the merged gamebryo/nimain/NiQuaternion_2fbdf0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_6_f2.cpp:8
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:23781 resembles NiPoint2::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:23782 resembles NiPoint2::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:14297 resembles NiPoint2::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:14299 resembles NiPoint2::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:82357 resembles NiMatrix3::SetCol (taken by way of the merged gamebryo/nimain/NiQuaternion_2fbdf0.h; not opened; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint2.h:16 resembles NiPoint2::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_7_o2.cpp:366 resembles NiPoint2::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_3_o2.cpp:43 resembles NiPoint2::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_3_o2.cpp:49 resembles NiPoint2::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint2.cpp:58 and :111 resemble NiPoint2::operator+= and NiPoint2::SqrLength (opened while drafting; the bodies kept are those of the sibling at f4blk_141250000_6_f2.cpp:8; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowlightshader.cpp:4116 resembles NiPoint2::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowlightshader.cpp:4123 resembles NiPoint2::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPoint2, NiPoint3, NiMatrix3, NiTransform, NiQuaternion, x, y, z, w, entry, rotate, translate, scale, SqrLength, a_x, a_y, a_z, a_rhs, a_scalar: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ToRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetCol: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); by way of the merged gamebryo/nimain/NiQuaternion_2fbdf0.h
// a_matrix, a_column, a_0, a_1, a_2, result: GUESS(low)
#pragma once

#include <cstdint>

struct NiPoint2
{
    bool operator==(const NiPoint2& a_rhs) const { return x == a_rhs.x && y == a_rhs.y; }

    NiPoint2 operator-(const NiPoint2& a_rhs) const
    {
        NiPoint2 result(*this);
        result.x -= a_rhs.x;
        result.y -= a_rhs.y;
        return result;
    }

    NiPoint2 operator*(float a_scalar) const
    {
        NiPoint2 result(*this);
        result.x *= a_scalar;
        result.y *= a_scalar;
        return result;
    }

    // Adds another point to this one.
    void operator+=(const NiPoint2& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
    }

    float SqrLength() const { return x * x + y * y; }

    float x;  // 00
    float y;  // 04
};

class NiPoint3
{
public:
    // Leaves the three coordinates unset.
    NiPoint3() {}
    // Sets the three coordinates.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    // Copies one component at a time.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}
    // Copies one component at a time.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A rotation: three rows of three numbers, the one member the class has.
class NiMatrix3
{
public:
    // Sets one column, from the top row down.
    void SetCol(std::uint32_t a_column, float a_0, float a_1, float a_2)
    {
        entry[0][a_column] = a_0;
        entry[1][a_column] = a_1;
        entry[2][a_column] = a_2;
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// A rotation, a move and a size.
struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiQuaternion
{
public:
    // Writes the rotation as a matrix. The function at 0x2fbdf0, compared in gamebryo/nimain/NiQuaternion_2fbdf0.cpp;
    // gamebryo/nimain/NiQuaternion_8ffac0.h gives the same body as an inline function.
    void ToRotation(NiMatrix3& a_matrix) const;

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");
