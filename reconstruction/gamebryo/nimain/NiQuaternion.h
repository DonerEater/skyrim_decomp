// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CommonLibSSE-NG source; CrashLogger PDB names; the New Vegas sibling source; the pinned image listing).
// Code origin: original; the classes and their members follow CommonLibSSE-NG, and so does the constructor of the point; the constructor of the rotation follows the sibling.
// NiQuaternion: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, a_x, a_y, a_z, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); include/RE/N/NiPoint3.h and include/RE/N/NiQuaternion.h
// NiQuaternion::NiQuaternion: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); include/NiQuaternion.h:19
// a_scalar: GUESS(low)
#pragma once

// A point.
class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A rotation.
class NiQuaternion
{
public:
    NiQuaternion() {}
    NiQuaternion(float a_scalar, float a_x, float a_y, float a_z) : w(a_scalar), x(a_x), y(a_y), z(a_z) {}

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");
