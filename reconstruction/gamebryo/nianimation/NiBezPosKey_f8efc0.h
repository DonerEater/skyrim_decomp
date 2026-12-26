// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; similar lines in sibling sources; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Origin note: NiPoint3::operator+ resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:28 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Origin note: NiPoint3::operator* resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:43 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBezPosKey: CRASHLOGGER_PDB(59818@2026.10.24); that this function belongs to it is a guess from the fields it uses
// position, incoming, outgoing, quadratic, cubic: GUESS(low)
// time, InterpolateDerivative, a_time, a_begin, a_end, a_result: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>

struct NiPoint3
{
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    NiPoint3 operator+(const NiPoint3& a_other) const { return NiPoint3(x + a_other.x, y + a_other.y, z + a_other.z); }
    NiPoint3 operator*(float a_factor) const { return NiPoint3(x * a_factor, y * a_factor, z * a_factor); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Position key of a cubic curve; two of its fields are the coefficients of the quadratic and the cubic term.
struct NiBezPosKey
{
    // The first derivative of the curve between two keys; the end key is not read, because the coefficients lie in the begin key.
    static void InterpolateDerivative(float a_time, const NiBezPosKey* a_begin, const NiBezPosKey* a_end, NiPoint3* a_result);  // compared: 0xf8efc0

    float    time;       // 00
    NiPoint3 position;   // 04
    NiPoint3 incoming;   // 10
    NiPoint3 outgoing;   // 1C
    NiPoint3 quadratic;  // 28
    NiPoint3 cubic;      // 34
};
static_assert(offsetof(NiBezPosKey, outgoing) == 0x1C, "NiBezPosKey outgoing offset");
static_assert(sizeof(NiBezPosKey) == 0x40, "NiBezPosKey size");
