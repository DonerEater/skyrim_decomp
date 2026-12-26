// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, the merged units named below and the community shapes; checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPoint3::operator* and NiPoint3::Length, from f4blk_140780000_a_f2.cpp:131 (CC0-1.0); NiPoint3::operator-, from the merged gamebryo/nimain/BSFadeNode_14e7120.h; NiPoint3::operator=, from the merged TESObjectREFR_3036a0; NiPoint3::SqrLength has the shape of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:134 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f2.cpp:131
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_b_o2.cpp:285
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:76 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespacemanager.cpp:2346 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:109 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderbloodsplatter.cpp:418 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:262 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:90 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsprimitive_ob1_variant.cpp:1369 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:45175 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:147 (NiPoint3::SqrLength there)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenelight.cpp:477 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:29576 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:59 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niconsolerenderer/niconsolerenderer.cpp:22184 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/niconsolerenderer.cpp:22225 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_1_o2.cpp:241 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPoint2, NiPoint2::x, NiPoint2::y, NiPoint3, NiPoint3::SqrLength, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiMatrix3, NiMatrix3::entry, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, a_x, a_y, a_z, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::Length, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiMatrix3::SetToIdentity, g_zeroPoint331c458, g_identityMatrix20ced98, a_vector, a_matrix: GUESS(low)
#pragma once

#include <cmath>
#include <cstdint>

struct NiPoint2
{
    float x;  // 00
    float y;  // 04
};

// A point or a direction.
struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    // Copies the three coordinates.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Copies the three coordinates.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // The vector from the other point to this one.
    NiPoint3 operator-(const NiPoint3& a_rhs) const
    {
        NiPoint3 result;
        result.x = x - a_rhs.x;
        result.y = y - a_rhs.y;
        result.z = z - a_rhs.z;
        return result;
    }
    // The dot product.
    float operator*(const NiPoint3& a_rhs) const { return x * a_rhs.x + y * a_rhs.y + z * a_rhs.z; }

    float SqrLength() const { return x * x + y * y + z * z; }
    float Length() const { return std::sqrt(x * x + y * y + z * z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiMatrix3
{
    // Makes this the rotation that turns nothing.
    void SetToIdentity()
    {
        entry[0][0] = 1.0f;
        entry[0][1] = 0.0f;
        entry[0][2] = 0.0f;
        entry[1][0] = 0.0f;
        entry[1][1] = 1.0f;
        entry[1][2] = 0.0f;
        entry[2][0] = 0.0f;
        entry[2][1] = 0.0f;
        entry[2][2] = 1.0f;
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// Turns a vector back by a rotation: the row vector times the matrix.
inline NiPoint3 operator*(const NiPoint3& a_vector, const NiMatrix3& a_matrix)
{
    return NiPoint3(
        a_vector.x * a_matrix.entry[0][0] + a_vector.y * a_matrix.entry[1][0] + a_vector.z * a_matrix.entry[2][0],
        a_vector.x * a_matrix.entry[0][1] + a_vector.y * a_matrix.entry[1][1] + a_vector.z * a_matrix.entry[2][1],
        a_vector.x * a_matrix.entry[0][2] + a_vector.y * a_matrix.entry[1][2] + a_vector.z * a_matrix.entry[2][2]);
}

// A rotation, a move and a size.
struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

extern const NiPoint3  g_zeroPoint331c458;       // rva: 0x331c458
extern const NiMatrix3 g_identityMatrix20ced98;  // rva: 0x20ced98
