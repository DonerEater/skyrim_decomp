// Source exposure: mixed (the pinned image listing; community declarations; sibling bodies named by the origin check only).
// Code origin: original declarations from the accesses of the CreateClone units that include this header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, NiColor, NiColorA, NiQuaternion, x, y, z, w, r, g, b, a: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiQuatTransform, NiPointerArray, translate, rotate, scale, Invalidate, SetSize, data, reserved, used, unk14: GUESS(low)
// a_translate, a_rotate, a_scale, a_size, a_rhs: GUESS(low)
// g_unsetPoint20cf2c0, g_zeroPoint331c458, g_unitXPoint20ced48, g_unsetTranslate20cf250, g_unsetColor20cf2d0, g_opaqueBlack20ceee0: GUESS(low)
// g_unsetQuaternion331ec90, g_identityRotation331dde8, g_unsetFloat1a5590c, g_unsetScale1a53380, g_unsetBool1a55908: GUESS(low)
// NiPoint3::operator==: GUESS(low)
// Adapted bodies: none known. The origin check reports the short bodies below as similar to sibling lines.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14038ed20.cpp:24 resembles NiColorA::NiColorA (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:25 resembles NiColorA::NiColorA (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:23768 resembles NiColorA::NiColorA (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

// This header also holds the other value types and the global defaults the CreateClone units share.

// The copies are written out member by member: the clones copy a point one component at a time.
class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    bool operator==(const NiPoint3& a_rhs) const { return x == a_rhs.x && y == a_rhs.y && z == a_rhs.z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Plain data: the clones copy it as one block.
struct NiColor
{
    float r;  // 00
    float g;  // 04
    float b;  // 08
};

// Zeroed on construction. Most clones copy it as one block; BSOrderedNode copies four floats one at a time.
struct NiColorA
{
    NiColorA()
    {
        r = 0.0f;
        g = 0.0f;
        b = 0.0f;
        a = 0.0f;
    }

    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C
};

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

// A position, a rotation and a scale. Invalidate writes -FLT_MAX to one component of each part; reading that as
// "unset" is a guess, since no unit here tests the value.
class NiQuatTransform
{
public:
    NiQuatTransform(const NiPoint3& a_translate, const NiQuaternion& a_rotate) : translate(a_translate), rotate(a_rotate) {}
    NiQuatTransform(const NiPoint3& a_translate, const NiQuaternion& a_rotate, const float& a_scale) :
        translate(a_translate), rotate(a_rotate), scale(a_scale)
    {
    }

    void Invalidate()
    {
        translate.x = -FLT_MAX;
        rotate.x = -FLT_MAX;
        scale = -FLT_MAX;
    }

    NiPoint3     translate;  // 00
    NiQuaternion rotate;     // 0C
    float        scale;      // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "NiQuatTransform size");

// An engine pointer array with 16-bit counts.
class NiPointerArray
{
public:
    virtual ~NiPointerArray();  // 00

    void SetSize(std::uint32_t a_size);

    void**        data;      // 08
    std::uint16_t reserved;  // 10
    std::uint16_t used;      // 12
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(NiPointerArray) == 0x18, "NiPointerArray size");

extern const NiPoint3     g_unsetPoint20cf2c0;        // each component is -FLT_MAX
extern const NiPoint3     g_unsetTranslate20cf250;    // each component is -FLT_MAX
extern const NiPoint3     g_unitXPoint20ced48;        // 1, 0, 0
extern const NiPoint3     g_zeroPoint331c458;         // filled at run time; zero is a guess from other units
extern const NiColorA     g_unsetColor20cf2d0;        // each component is -FLT_MAX
extern const NiColorA     g_opaqueBlack20ceee0;       // 0, 0, 0, 1
extern const NiQuaternion g_unsetQuaternion331ec90;   // filled at run time; the meaning is a guess
extern const NiQuaternion g_identityRotation331dde8;  // filled at run time; the meaning is a guess
extern const float        g_unsetFloat1a5590c;        // -FLT_MAX
extern const float        g_unsetScale1a53380;        // -FLT_MAX
extern const std::uint8_t g_unsetBool1a55908;         // 2
