// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// Adapted bodies: NiPoint3::operator*= from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:89 (MIT); NiPoint3::Unitize from the Normalize of the cited f4_decomp file; NiQuaternion::ToRotation and NiMatrix3::SetCol from the cited f3_decomp file, through the merged gamebryo/nimain/NiQuaternion_2fbdf0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator=, NiPoint3::operator-, NiPoint3::operator+, NiPoint3::operator*=, NiPoint3::Length (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:53 (the copy constructor and the copy assignment, member by member; both have a body of their own in that game; read for comparison; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator-, NiPoint3::operator+ (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:44 resembles NiPoint3::operator*= (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 resembles NiPoint3::operator*= (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenelight.cpp:477 resembles NiPoint3::Length (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:29576 resembles NiPoint3::Length (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:82357 resembles NiMatrix3::SetCol (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_2_o2.cpp:520 resembles NiQuaternion::ToRotation (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_0_f5.cpp:26
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:21760
// NiPoint3, NiPoint3::operator=, NiPoint3::operator-, NiPoint3::operator+, NiPoint3::operator*=, NiPoint3::Length, NiPoint3::Unitize, NiMatrix3, entry, NiTransform, rotate, translate, scale, NiQuaternion, w, x, y, z, a_scalar, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiQuaternion::ToRotation, NiMatrix3::SetCol: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); as in the merged gamebryo/nimain/NiQuaternion_2fbdf0.h
// NiQuaternion::SetRotationFromEulerXYZ: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiQuaternion::operator!=, NiQuaternion::Functionef8b30, kSmallestLength, a_t, a_from, a_to, a_rotation, a_column, a_0, a_1, a_2, a_xAngle, a_yAngle, a_zAngle, tx to tzz: GUESS(low)
#pragma once

#include <cmath>
#include <cstdint>

struct NiPoint3
{
    // Leaves the three floats unset.
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    // Copies the three floats one by one, as the class of the cited Fallout 4 header does.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Copies the three floats one by one.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }
    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }

    // Makes the vector longer or shorter.
    NiPoint3& operator*=(float a_scalar)
    {
        x *= a_scalar;
        y *= a_scalar;
        z *= a_scalar;
        return *this;
    }

    float Length() const { return std::sqrt(x * x + y * y + z * z); }

    // Makes the vector one unit long, or zero when it is too short for that; gives the length it had.
    float Unitize()
    {
        constexpr float kSmallestLength = 1e-6f;

        const float length = Length();
        if (length > kSmallestLength) {
            *this *= 1.0f / length;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
        }
        return length;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiMatrix3
{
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

struct NiQuaternion
{
    // guess: sets this rotation to the one a part of the way between two others.
    void Functionef8b30(float a_t, const NiQuaternion& a_from, const NiQuaternion& a_to);  // callee at 0xef8b30
    // Builds the rotation from three angles.
    void SetRotationFromEulerXYZ(float a_xAngle, float a_zAngle, float a_yAngle);  // callee at 0xef9110

    // True when any of the four parts differs.
    bool operator!=(const NiQuaternion& a_rhs) const
    {
        return w != a_rhs.w || x != a_rhs.x || y != a_rhs.y || z != a_rhs.z;
    }

    // Writes the rotation as a matrix.
    void ToRotation(NiMatrix3& a_rotation) const
    {
        const float tx = 2.0f * x;
        const float ty = 2.0f * y;
        const float tz = 2.0f * z;
        const float twx = tx * w;
        const float twy = ty * w;
        const float twz = tz * w;
        const float txx = tx * x;
        const float txy = ty * x;
        const float txz = tz * x;
        const float tyy = ty * y;
        const float tyz = tz * y;
        const float tzz = tz * z;

        a_rotation.SetCol(0, 1.0f - (tyy + tzz), txy + twz, txz - twy);
        a_rotation.SetCol(1, txy - twz, 1.0f - (txx + tzz), tyz + twx);
        a_rotation.SetCol(2, txz + twy, tyz - twx, 1.0f - (txx + tyy));
    }

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");
