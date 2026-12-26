// Source exposure: mixed (community headers; sibling sources; sibling symbol map).
// Code origin: declarations, with one member that follows the cited sibling body; one declaration for the units that share these types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiQuaternion::Dot, from the sibling file below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendquaternioninterpolator.cpp:39
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_7_f5_mnipoint3copy-nipoint3ops-nipoint3.cpp:68 resembles NiQuaternion::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiQuaternion::Dot: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiMatrix3, NiMatrix3::entry, NiTransform, rotate, translate, scale, NiQuaternion, w, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMatrix3::ToEulerAnglesZXY: SYMBOLS(tesv-2013-map); as in the merged unit gamebryo/nimain/NiMatrix3_edf800.cpp
// a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of the class's other angle functions
// NiMatrix3::SetEulerAnglesZXY: GUESS(medium); the name of the merged unit gamebryo/nimain/NiMatrix3_ede280.cpp
// NiQuaternion::FromRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); also the name in the merged unit unmapped/support/NiTransformController_f69a40.h
// NiQuaternion::operator-: GUESS(low); the merged unit gamebryo/nimain/Unlockef8b10.h, which flips signs by a constant, reads it as a conjugation
// a_rot, a_left, a_right: GUESS(low)
#pragma once

#include "NiPoint3_2dfa60.h"

// A rotation as three rows.
struct NiMatrix3
{
    bool ToEulerAnglesZXY(float& a_z, float& a_x, float& a_y) const;  // callee at 0xedf800
    void SetEulerAnglesZXY(float a_z, float a_x, float a_y);          // callee at 0xedf900

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// Where an object stands, how it is turned and how large it is.
struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// A rotation as four numbers.
struct NiQuaternion
{
    // The four-part product of two rotations.
    static float Dot(const NiQuaternion& a_left, const NiQuaternion& a_right)
    {
        return a_left.w * a_right.w + a_left.x * a_right.x + a_left.y * a_right.y + a_left.z * a_right.z;
    }

    void         FromRotation(const NiMatrix3& a_rot);  // callee at 0xef9250
    NiQuaternion operator-() const;                     // callee at 0xef8b10

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");
