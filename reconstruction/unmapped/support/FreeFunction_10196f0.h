// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bshavok/bhkRigidBody_10568d0.h, bscore/MemoryManager.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed.
// auiNumTriangles, apIndices, auiNumVertices, apPositions, apTexCoords, apNormals, apBinormals_out, apTangents_out, heap, bytes, buffer, tangents, i, index, a, b, c, uv0, uv1, uv2, z1, z2, s1, s2, r, tx, ty, tz, tangent, tangentA, tangentB, tangentC, normal, binormal, length, reciprocal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// CreateTangentSpace_10196f0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the code that the .cpp names, with an address added here
// Length, Dot, Cross, x, y, z: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the code that the .cpp names, in a class named here
// pt, fX, fY, fZ, fScalar: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// NiPoint3_10196f0: STANDIN GUESS(low); partial view of NiPoint3 (gamebryo/nimain/NiPoint3.h): what the code uses
// NiPoint2_10196f0: STANDIN GUESS(low); partial view of NiPoint2 (bsshader/BSShaderProperty.h): what the code uses
// first, second, third, fourth, fifth, sixth, seventh, eighth, ninth: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// ScrapHeap, ScrapHeap::Allocate, ScrapHeap::Deallocate, GetThreadScrapHeap: from bshavok/bhkRigidBody_10568d0.h, labelled there
// MemoryManager, MemoryManager::Instance: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/MemoryManager.h"
#include "bshavok/bhkRigidBody_10568d0.h"

// Partial view of NiPoint2: x and y.
struct NiPoint2_10196f0
{
    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(NiPoint2_10196f0) == 0x8, "NiPoint2_10196f0 size");

// Partial view of NiPoint3: x, y and z.
struct NiPoint3_10196f0
{
    // Stores the three coordinates.
    NiPoint3_10196f0(float fX, float fY, float fZ)
    {
        x = fX;
        y = fY;
        z = fZ;
    }
    // Copies the three coordinates.
    NiPoint3_10196f0& operator=(const NiPoint3_10196f0& pt)
    {
        x = pt.x;
        y = pt.y;
        z = pt.z;
        return *this;
    }
    // Vector length.
    float Length() const
    {
        return sqrtf(x * x + y * y + z * z);
    }
    // Dot product.
    float Dot(const NiPoint3_10196f0& pt) const
    {
        return x * pt.x + y * pt.y + z * pt.z;
    }
    // Cross product.
    NiPoint3_10196f0 Cross(const NiPoint3_10196f0& pt) const
    {
        return NiPoint3_10196f0(y * pt.z - z * pt.y, z * pt.x - x * pt.z, x * pt.y - y * pt.x);
    }
    // Vector scaled by a factor.
    NiPoint3_10196f0 operator*(float fScalar) const
    {
        return NiPoint3_10196f0(x * fScalar, y * fScalar, z * fScalar);
    }
    // Adds another vector.
    NiPoint3_10196f0& operator+=(const NiPoint3_10196f0& pt)
    {
        x += pt.x;
        y += pt.y;
        z += pt.z;
        return *this;
    }
    // Scales in place.
    NiPoint3_10196f0& operator*=(float fScalar)
    {
        x *= fScalar;
        y *= fScalar;
        z *= fScalar;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_10196f0) == 0xC, "NiPoint3_10196f0 size");

// Builds a tangent and a binormal for every vertex from the triangles, positions, texture coordinates and normals.
void CreateTangentSpace_10196f0(std::uint32_t auiNumTriangles, std::uint16_t* apIndices, std::uint32_t auiNumVertices, NiPoint3_10196f0* apPositions,
                                NiPoint2_10196f0* apTexCoords, NiPoint3_10196f0* apNormals, NiPoint3_10196f0* apBinormals_out,
                                NiPoint3_10196f0* apTangents_out);
