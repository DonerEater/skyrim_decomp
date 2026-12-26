// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling decompilation code; the pinned image listing).
// Code origin: adapted in part from the sibling bodies cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_7_o2_mnipoint3copy-nipoint3ops-nipoint3.cpp:34 BSBezierCurve::GetPosition (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_7_f4.cpp:174 BSBezierCurve::GenerateDebugGeometry (CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:43 resembles NiPoint3::operator*, src/RE/N/NiPoint3.cpp:58 resembles NiPoint3::operator+=, include/RE/B/BSTArray.h:469 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting, nothing was adapted from them; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 (similar body: NiPoint3::operator*, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 (similar body: NiPoint3::operator*, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 (similar body: NiPoint3::operator*, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 (similar body: NiPoint3::operator+=, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 (similar body: NiPoint3::operator+=, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 (similar body: NiPoint3::operator+=, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140540000_0_f4.cpp:398 (similar body: BSTArray::operator[], CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Adapted bodies: BSBezierCurve::GetBernsteinValue
// NiPoint3, a_x, a_y, a_z, x, y, z, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray: CRASHLOGGER_PDB(59818@2026.10.24)
// data, size, BSBezierCurve, GetPosition, GetBernsteinValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_factor, g_zeroPoint331c458, g_factorials20d91e0, a_index, capacity, unk0C, unk14, a_time, a_degree, rising, falling, points: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cmath>
#include <cstdint>

class NiPoint3
{
public:
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    NiPoint3 operator*(float a_factor) const { return { x * a_factor, y * a_factor, z * a_factor }; }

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

extern const NiPoint3 g_zeroPoint331c458;  // filled at run time, presumably with zeros
extern const float    g_factorials20d91e0[];

template <class T>
class BSTArray
{
public:
    const T& operator[](std::uint32_t a_index) const { return data[a_index]; }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

// A curve that its control points pull towards themselves.
class BSBezierCurve
{
public:
    NiPoint3 GetPosition(float a_time) const;  // compared: 0x1574590

private:
    static float GetBernsteinValue(std::uint32_t a_degree, std::uint32_t a_index, float a_time)
    {
        const float rising = a_time == 0.0f && static_cast<float>(a_index) == 0.0f ? 1.0f : powf(a_time, static_cast<float>(a_index));
        const float falling = a_degree == a_index && a_time == 1.0f ? 1.0f : powf(1.0f - a_time, static_cast<float>(a_degree - a_index));
        return g_factorials20d91e0[a_degree] / (g_factorials20d91e0[a_degree - a_index] * g_factorials20d91e0[a_index]) * rising * falling;
    }

    BSTArray<NiPoint3> points;  // 00
};
