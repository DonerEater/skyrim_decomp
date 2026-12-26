// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; sibling symbol map; the pinned image listing).
// Code origin: shared declarations of the units that include this file; the member-wise copy of NiPoint3 is the plain one; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:53 resembles NiPoint3::NiPoint3 and NiPoint3::operator= (named by the origin check; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (named by the origin check; CC0-1.0)
// NiPoint3, NiMatrix3, NiTransform, NiBound, x, y, z, entry, rotate, translate, scale, center, radius, NiTransform::operator*: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiMatrix3::ToEulerAnglesXYZ: SYMBOLS(tesv-2013-map); as in the merged gamebryo/nimain/NiMatrix3_eddc30.h
// NiMatrix3::SetEulerAnglesZXY: CRASHLOGGER_PDB(59818@2026.10.24)
// a_rhs, a_xAngle, a_yAngle, a_zAngle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_angleX, a_angleY, a_angleZ: GUESS(low)
// g_zeroPoint331c458: GUESS(low); named as in the merged bsaudio/SoundInfo_e3ae0.h
#pragma once

struct NiPoint3
{
    // Leaves the parts unset.
    NiPoint3() {}
    // Copies the three parts one by one.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}
    // Copies the three parts one by one.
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
extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

class NiMatrix3
{
public:
    bool ToEulerAnglesXYZ(float& a_xAngle, float& a_yAngle, float& a_zAngle) const;         // callee at 0xeddc30
    void SetEulerAnglesZXY(float a_angleZ, float a_angleX, float a_angleY);  // callee at 0xedf900

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

class NiTransform
{
public:
    // Puts the other transform into the space of this one.
    NiTransform operator*(const NiTransform& a_rhs) const;  // callee at 0x3059a0

    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");
