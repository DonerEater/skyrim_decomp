// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bshavok/bhkRigidBody_10568d0.h, bscore/MemoryManager.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x10196f0 CreateTangentSpace_10196f0
// CI hash: 0x10196f0 ?CreateTangentSpace_10196f0@@YAXIPEAGIPEAUNiPoint3_10196f0@@PEAUNiPoint2_10196f0@@111@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d287c0.cpp:1
// Adapted bodies: CreateTangentSpace_10196f0, from src/f4global/f4g_141d287c0.cpp (0x141d287c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Code origin unchanged; recorded again: a shared header became reachable from the includes after the earlier record was written.
#include "FreeFunction_10196f0.h"

// Sums a tangent from each triangle with three different indices into its vertices, then for every vertex makes the sum
// orthogonal to the normal, takes its cross product with the normal as binormal and scales both to unit length (zero when too short).
void CreateTangentSpace_10196f0(std::uint32_t auiNumTriangles, std::uint16_t* apIndices, std::uint32_t auiNumVertices, NiPoint3_10196f0* apPositions,
                                NiPoint2_10196f0* apTexCoords, NiPoint3_10196f0* apNormals, NiPoint3_10196f0* apBinormals_out, NiPoint3_10196f0* apTangents_out)
{
    ScrapHeap* heap = GetThreadScrapHeap(&MemoryManager::Instance(), 0);
    const std::uint32_t bytes = auiNumVertices * std::uint32_t(sizeof(NiPoint3_10196f0));
    void* buffer = heap->Allocate(bytes, 8);
    std::memset(buffer, 0, bytes);
    NiPoint3_10196f0* tangents = static_cast<NiPoint3_10196f0*>(buffer);
    for (std::uint32_t i = 0; i < auiNumTriangles; ++i) {
        const std::uint32_t index = i * 3;
        // NOTE: original reads the triangle's indices as signed 16-bit values and counts the vertices in 16 bits.
        const std::int16_t a = static_cast<std::int16_t>(apIndices[index]), b = static_cast<std::int16_t>(apIndices[index + 1]),
                           c = static_cast<std::int16_t>(apIndices[index + 2]);
        if (a == b || b == c || a == c) {
            continue;
        }
        const NiPoint3_10196f0 &first = apPositions[a], &second = apPositions[b], &third = apPositions[c];
        const NiPoint2_10196f0 &uv0 = apTexCoords[a], &uv1 = apTexCoords[b], &uv2 = apTexCoords[c];
        const float fourth = second.x - first.x;
        const float fifth = second.y - first.y;
        const float z1 = second.z - first.z;
        const float sixth = third.x - first.x;
        const float seventh = third.y - first.y;
        const float z2 = third.z - first.z;
        const float s1 = uv1.x - uv0.x;
        const float s2 = uv2.x - uv0.x;
        const float eighth = uv1.y - uv0.y;
        const float ninth = uv2.y - uv0.y;
        const float r = 1.0f / (s1 * ninth - s2 * eighth);
        const float tx = (ninth * fourth - eighth * sixth) * r, ty = (ninth * fifth - eighth * seventh) * r, tz = (ninth * z1 - eighth * z2) * r;
        const NiPoint3_10196f0 tangent(tx, ty, tz);
        NiPoint3_10196f0 &tangentA = tangents[a], &tangentB = tangents[b], &tangentC = tangents[c];
        tangentA += tangent;
        tangentB += tangent;
        tangentC += tangent;
    }
    for (std::uint16_t i = 0; i < auiNumVertices; ++i) {
        const NiPoint3_10196f0& normal = apNormals[i];
        NiPoint3_10196f0& binormal = apBinormals_out[i];
        apTangents_out[i] = normal;
        apTangents_out[i] *= -normal.Dot(tangents[i]);
        apTangents_out[i] += tangents[i];
        apBinormals_out[i] = normal.Cross(apTangents_out[i]);
        {
            const float length = apTangents_out[i].Length();
            if (length > 1e-6f) {
                const float reciprocal = 1.0f / length;
                apTangents_out[i] = apTangents_out[i] * reciprocal;
            } else {
                apTangents_out[i] = NiPoint3_10196f0(0, 0, 0);
            }
        }
        {
            const float length = binormal.Length();
            if (length > 1e-6f) {
                const float reciprocal = 1.0f / length;
                binormal = binormal * reciprocal;
            } else {
                binormal = NiPoint3_10196f0(0, 0, 0);
            }
        }
    }
    heap->Deallocate(tangents);
}
