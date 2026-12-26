// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: declarations after the community headers; the bodies named under Adapted bodies follow the sources named there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPoint3::NiPoint3 (the copy) from f4_decomp f4blk_140e90000_2_o2.cpp:802; NiPoint3::operator= from f4_decomp f4blk_141240000_6_o2.cpp:791; NiPoint3::operator==, NiPoint3::operator+=, NiPoint3::operator- and NiMatrix3::operator* from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:17, :57 and :32 and src/RE/N/NiMatrix3.cpp:187 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_2_o2.cpp:802
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_6_o2.cpp:791
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator=, :104 NiPoint3::operator-, :112 NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:914 resembles NiMatrix3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_4_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:21 resembles NiMatrix3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPoint3, NiMatrix3, NiTransform, NiBound, x, y, z, entry, rotate, translate, scale, center, radius, a_x, a_y, a_z, a_rhs, a_point: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMatrix3::SetEulerAnglesZXY: GUESS(medium); the name of the merged unit gamebryo/nimain/NiMatrix3_ede280.cpp
// NiQuaternion, NiQuaternion::w, a_rotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ToRotation: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through the merged unit gamebryo/nimain/NiQuaternion_2fbdf0
// NiBound::radiusBits: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the merged gamebryo/nimain/NiNode_ee1330.h uses the same name
#pragma once

#include <cstdint>

// A point or a direction.
class NiPoint3
{
public:
    // Leaves the coordinates unset.
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    // Copies the three coordinates.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Copies one number at a time.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // True when all three numbers agree.
    bool operator==(const NiPoint3& a_rhs) const { return x == a_rhs.x && y == a_rhs.y && z == a_rhs.z; }

    // The way from another point to this one.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    // Adds a point to this one.
    NiPoint3& operator+=(const NiPoint3& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A rotation.
class NiMatrix3
{
public:
    void SetEulerAnglesZXY(float a_z, float a_x, float a_y);  // callee at 0xedf900

    // Turns a point.
    NiPoint3 operator*(const NiPoint3& a_point) const
    {
        return NiPoint3(entry[0][0] * a_point.x + entry[0][1] * a_point.y + entry[0][2] * a_point.z,
            entry[1][0] * a_point.x + entry[1][1] * a_point.y + entry[1][2] * a_point.z,
            entry[2][0] * a_point.x + entry[2][1] * a_point.y + entry[2][2] * a_point.z);
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// A rotation as four numbers.
class NiQuaternion
{
public:
    // Writes the rotation as a matrix.
    void ToRotation(NiMatrix3& a_rotation) const;  // callee at 0x2fbdf0

    float w;  // 0
    float x;  // 4
    float y;  // 8
    float z;  // C
};

// Where an object is, how it is turned and how large it is.
class NiTransform
{
public:
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// A sphere around an object.
class NiBound
{
public:
    NiPoint3 center;  // 00
    union
    {
        float        radius;      // 0C
        std::int32_t radiusBits;  // 0C, the integer view for tests against zero
    };
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");
