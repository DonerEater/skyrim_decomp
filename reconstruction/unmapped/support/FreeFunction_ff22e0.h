// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bscore/BSSimpleList_1c7780.h, bsshader/BSDynamicTriShape_efd640.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Functionff22e0: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// BSTriShape_ff22e0, NiPoint3_ff22e0, NiPoint2_ff22e0, NiColorA_ff22e0, BSEffectShaderProperty_ff22e0, NiProperty_ff22e0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here; own declarations of only what the code uses
// end, start, left, right, top, bottom, endColor, startColor, up, side, leftOffset, rightOffset, lowerHeight, i, property: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// NiPropertyPtr_ff22e0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// normalize, cross, properties, x, y, z, r, g, b, a, u, v, refCount, value, vertices, uv, colors, indices, mesh, length, p, f, px, py, pz, next, old: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// DeleteThis, Attach, g_table_1a6fbb0, unk00, Unk_00, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, Unk_23, Unk_24, Unk_25, Unk_26: GUESS(low) STANDIN; only what the code uses is declared
// MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250: from bscore/BSSimpleList_1c7780.h, labelled there
// GeometryRenderer331d7c0, g_geometryRenderer331d7c0, CreateShape, CreateEffectProperty: from bsshader/BSDynamicTriShape_efd640.h, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "bscore/BSSimpleList_1c7780.h"
#include "bsshader/BSDynamicTriShape_efd640.h"

struct BSTriShape_ff22e0;

// Partial view of NiPoint3: x, y and z.
struct NiPoint3_ff22e0
{
    // Sets all three coordinates to zero.
    NiPoint3_ff22e0() : x(0), y(0), z(0)
    {}
    // Stores the three coordinates.
    NiPoint3_ff22e0(float px, float py, float pz) : x(px), y(py), z(pz)
    {}
    // Copies the three coordinates.
    NiPoint3_ff22e0& operator=(const NiPoint3_ff22e0& p)
    {
        x = p.x;
        y = p.y;
        z = p.z;
        return *this;
    }
    // Sum of two points.
    NiPoint3_ff22e0 operator+(const NiPoint3_ff22e0& p) const
    {
        return NiPoint3_ff22e0(x + p.x, y + p.y, z + p.z);
    }
    // Difference of two points.
    NiPoint3_ff22e0 operator-(const NiPoint3_ff22e0& p) const
    {
        return NiPoint3_ff22e0(x - p.x, y - p.y, z - p.z);
    }
    // Point scaled by a factor.
    NiPoint3_ff22e0 operator*(float f) const
    {
        return NiPoint3_ff22e0(x * f, y * f, z * f);
    }
    // Cross product.
    NiPoint3_ff22e0 cross(const NiPoint3_ff22e0& p) const
    {
        return NiPoint3_ff22e0(y * p.z - z * p.y, z * p.x - x * p.z, x * p.y - y * p.x);
    }
    // Scales to unit length; a length of at most 1.0e-6 gives the zero point.
    void normalize()
    {
        float length = sqrtf(x * x + y * y + z * z);
        if (length > 1.0e-6f) {
            *this = *this * (1.0f / length);
        } else {
            *this = NiPoint3_ff22e0(0, 0, 0);
        }
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_ff22e0) == 0xC, "NiPoint3_ff22e0 size");

// Partial view of NiPoint2: u and v.
struct NiPoint2_ff22e0
{
    // Leaves the coordinates unset.
    NiPoint2_ff22e0()
    {}
    // Stores the two coordinates.
    NiPoint2_ff22e0(float x, float y) : u(x), v(y)
    {}

    float u;  // 00
    float v;  // 04
};
static_assert(sizeof(NiPoint2_ff22e0) == 0x8, "NiPoint2_ff22e0 size");

// Partial view of NiColorA: r, g, b and a.
struct NiColorA_ff22e0
{
    // Sets all four channels to zero.
    NiColorA_ff22e0() : r(0), g(0), b(0), a(0)
    {}

    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C
};
static_assert(sizeof(NiColorA_ff22e0) == 0x10, "NiColorA_ff22e0 size");

// What the code uses of NiProperty: two table slots and the reference count.
class NiProperty_ff22e0
{
public:
    virtual void Unk_00();      // 00
    virtual void DeleteThis();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Attach(BSTriShape_ff22e0* mesh);  // 27

    long refCount;  // 08
};
static_assert(sizeof(NiProperty_ff22e0) == 0x10, "NiProperty_ff22e0 size");

// An effect property, used here only as a property.
struct BSEffectShaderProperty_ff22e0 : public NiProperty_ff22e0
{
};

// What the code uses of NiPropertyPtr: value.
struct NiPropertyPtr_ff22e0
{
    // Replaces the held property, counting the new one and releasing the old one, which is deleted at count zero.
    NiPropertyPtr_ff22e0& operator=(NiProperty_ff22e0* next)
    {
        NiProperty_ff22e0* old = value;
        if (old != next) {
            if (next) {
                _InterlockedIncrement(&next->refCount);  // the count is shared between threads
            }
            value = next;
            if (old && _InterlockedDecrement(&old->refCount) == 0) {  // the count is shared between threads
                old->DeleteThis();
            }
        }
        return *this;
    }

    NiProperty_ff22e0* value;  // 00
};
static_assert(sizeof(NiPropertyPtr_ff22e0) == 0x8, "NiPropertyPtr_ff22e0 size");

// What the code uses of BSTriShape: its two properties; the other members only keep the places.
struct BSTriShape_ff22e0
{
    std::uint8_t         unk00[0x120];   // 000
    NiPropertyPtr_ff22e0 properties[2];  // 120
};

extern const std::uint16_t g_table_1a6fbb0[36];  // vertex indices of the twelve triangles, not yet defined in this repository

// Builds a box of 8 vertices and 12 triangles along the segment from start to end with the given widths and heights, colors it when a color is given
// (one alone serves both ends), attaches a new effect property when one is made and stores it, or null, as the box's second property.
BSTriShape_ff22e0* Functionff22e0(const NiPoint3_ff22e0& end, const NiPoint3_ff22e0& start, float left, float right, float top, float bottom,
                                  const NiColorA_ff22e0* endColor, const NiColorA_ff22e0* startColor);
