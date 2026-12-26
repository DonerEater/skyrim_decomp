// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; gamebryo/nimain/NiGeometryData_ef9cc0.h and gamebryo/nimain/NiTransform_f09600.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_b_o2.cpp:209
// Adapted bodies: NiTriShapeData_f1f0a0::CalculateNormals, from src/f4staging/f4blk_141bd0000_b_o2.cpp (0x141bdb220) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140df0000_4_o2.cpp:54 resembles ReciprocalLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulesphereintersector.cpp:95 resembles Difference (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nicollision/nicapsulesphereintersector.cpp:109 resembles Difference (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:19243 resembles Cross (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410e0b20.cpp:359 resembles Cross (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiTriShapeData_f1f0a0: GUESS(low) STANDIN; partial view of NiTriShapeData (gamebryo/nimain/NiTriShapeData_f17920.h), a class the image's type information names, which lacks slots 29 and 2B and the triangle pointer
// NiGeometryData, CreateNormals, GetActiveVertexCount, MarkAsChanged, vertex, normal: from gamebryo/nimain/NiGeometryData_ef9cc0.h, labelled there
// NiPoint3, x, y, z: from gamebryo/nimain/NiTransform_f09600.h, labelled there
// NiTriShapeData_f1f0a0::CalculateNormals: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// Unk_2A, unk68, a_vectors, a_count, a_stride, Functionf059e0, g_sqrtMantissaTable331d980, kNormalsChanged, a_value, Vector_f1f0a0, Add, a_left, a_right, a_result: GUESS(low)
// GetTriangleCount, triangles: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// Cross: GUESS(low) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); only the origin check names the sibling; its file was not opened
// Difference: GUESS(low) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); only the origin check names the sibling; its file was not opened
// ReciprocalLength: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); only the origin check names the sibling; its file was not opened
// result, vertices_, next, faceNormal, scale, i, a, b, c: GUESS(low)
// bits, reciprocal, exponent, triangle, count, normals, edge: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiGeometryData_ef9cc0.h"
#include "gamebryo/nimain/NiTransform_f09600.h"

// Declared only: a table of square-root mantissas, not yet defined in this repository.
extern const std::uint32_t* g_sqrtMantissaTable331d980;

// guess: one divided by the square root of the value; zero for zero. The bit writes leave about the root itself in
// a_value (half of its exponent, the mantissa from the table), and one divided by that is returned.
inline float ReciprocalLength(float a_value)
{
    // RULE-EXCEPTION: R9, the original halves the exponent and takes the mantissa from a table, so it works on the bits of the
    // float in place; with a union for value and bits the code differs.
    std::uint32_t* bits = reinterpret_cast<std::uint32_t*>(&a_value);
    float reciprocal;
    if (*bits == 0)
    {
        reciprocal = 0.0f;
    }
    else
    {
        short exponent = static_cast<short>((*bits >> 23) - 127);
        *bits &= 0x7fffff;
        if (exponent & 1)
        {
            *bits |= 0x800000;
        }
        exponent >>= 1;
        *bits = g_sqrtMantissaTable331d980[*bits >> 16] | ((exponent + 127) << 23);
        reciprocal = 1.0f / a_value;
    }
    return reciprocal;
}

// A vector of three floats without a constructor, for the values of one triangle.
struct Vector_f1f0a0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The difference of two points.
inline Vector_f1f0a0 Difference(const NiPoint3& a_left, const NiPoint3& a_right)
{
    Vector_f1f0a0 result = { a_left.x - a_right.x, a_left.y - a_right.y, a_left.z - a_right.z };
    return result;
}

// The cross product of two vectors.
inline Vector_f1f0a0 Cross(const Vector_f1f0a0& a_left, const Vector_f1f0a0& a_right)
{
    Vector_f1f0a0 result = { a_left.y * a_right.z - a_left.z * a_right.y,
        a_left.z * a_right.x - a_left.x * a_right.z, a_left.x * a_right.y - a_left.y * a_right.x };
    return result;
}

// Adds a vector to a point.
inline void Add(NiPoint3& a_result, const Vector_f1f0a0& a_value)
{
    a_result.x += a_value.x;
    a_result.y += a_value.y;
    a_result.z += a_value.z;
}

class NiTriShapeData_f1f0a0 : public NiGeometryData
{
public:
    static constexpr std::uint16_t kNormalsChanged = 0x2;

    // Has the normals created, adds each triangle's unit normal to the normals of its three vertices, passes the
    // normals on with the vertex count and marks the normals as changed.
    virtual void CalculateNormals();                  // 29
    virtual void Unk_2A();                            // 2A
    virtual std::uint16_t GetTriangleCount() const;   // 2B

    // Not reconstructed here; guess: makes each vector unit length.
    static void Functionf059e0(NiPoint3* a_vectors, std::uint32_t a_count, std::uint32_t a_stride);

    std::uint32_t unk68[4];    // 68, not used here; what it holds is not known
    std::uint16_t* triangles;  // 78
};
static_assert(offsetof(NiTriShapeData_f1f0a0, triangles) == 0x78, "triangles offset");
