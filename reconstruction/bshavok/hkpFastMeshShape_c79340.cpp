// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: adapted from the sibling reconstruction named below and corrected against the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc79340 hkpFastMeshShape::GetChildShape
// CI hash: 0xc79340 ?GetChildShape@hkpFastMeshShape@@UEBAPEBVhkpShape@@IAEAUhkpShapeBuffer@@@Z
// Adapted bodies: 0xc79340, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/deprecated/fastmesh/hkpfastmeshshape.cpp:97
// part, key, indices, flip, cornerA, cornerB, cornerC, welding, triangle: GUESS(low)
#include "hkpFastMeshShape_c79340.h"

// Builds the triangle the key names in the caller's buffer: its three scaled corners, the radius of the mesh and the
// welding information. Every other triangle of a strip has its last two corners exchanged.
const hkpShape* hkpFastMeshShape::GetChildShape(hkpShapeKey a_key, hkpShapeBuffer& a_buffer) const
{
    const hkpMeshShapeSubpart& part = parts._data[0];
    const std::int32_t key = static_cast<std::int32_t>(a_key);
    const std::uint16_t* const indices = reinterpret_cast<const std::uint16_t*>(part.indexBase + part.indexStriding * a_key);
    const std::int32_t flip = part.flipAlternateTriangles & key;
    const hkVector4* const cornerA = reinterpret_cast<const hkVector4*>(part.vertexBase + indices[0] * part.vertexStriding);
    const hkVector4* const cornerB = reinterpret_cast<const hkVector4*>(part.vertexBase + indices[flip + 1] * part.vertexStriding);
    const hkVector4* const cornerC = reinterpret_cast<const hkVector4*>(part.vertexBase + indices[(flip ^ 1) + 1] * part.vertexStriding);
    const std::uint16_t welding = weldingInfo._size == 0 ? 0 : weldingInfo._data[part.triangleOffset + key];
    hkpTriangleShape* const triangle = new (&a_buffer) hkpTriangleShape(radius, welding, weldingType);
    // Each corner is scaled along its three axes at once.
    triangle->vertexA.quad = _mm_mul_ps(_mm_load_ps(cornerA->quad.m128_f32), vertexScale.quad);
    triangle->vertexB.quad = _mm_mul_ps(_mm_load_ps(cornerB->quad.m128_f32), vertexScale.quad);  // scaled as the first
    triangle->vertexC.quad = _mm_mul_ps(_mm_load_ps(cornerC->quad.m128_f32), vertexScale.quad);  // scaled as the first
    return triangle;
}
