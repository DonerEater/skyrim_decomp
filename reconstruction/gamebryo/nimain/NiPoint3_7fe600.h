// Source exposure: mixed (community declarations; sibling sources; the pinned image listing; the sources of the included shared header).
// Code origin: declarations follow the community classes; the point has the members of the merged skyrim_shared/pathfinding/BSPathingNode.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPoint3::operator- (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:52, MIT); NiPoint3::CloseEnoughXY (the cited Fallout 4 sibling)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_7_o2.cpp:1290
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401f4e50.cpp:36
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:7 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:102 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPoint3, NiPoint3::NiPoint3, NiPoint3::operator=, NiPoint3::operator-, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiBound, NiBound::center, NiBound::radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::CloseEnoughXY, aptOther, afDelta: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiBound::m_iRadiusAsInt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_x, a_y, a_z, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMatrix3: from gamebryo/nimain/NiMatrix3_ede280.h, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiMatrix3_ede280.h"

// A point or a direction.
class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3 operator-() const { return NiPoint3(-x, -y, -z); }

    // True when the two points lie less than the given length apart along x and along y.
    bool CloseEnoughXY(const NiPoint3& aptOther, float afDelta) const
    {
        return std::fabs(x - aptOther.x) < afDelta && std::fabs(y - aptOther.y) < afDelta;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A rotation, then a move, and a scale.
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
        float        radius;          // 0C
        std::int32_t m_iRadiusAsInt;  // 0C, the same word for quick tests
    };
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");
