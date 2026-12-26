// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10e6440 HkpObj_10e6440::ComputeSectionAabb
// Adapted bodies: none
#include "HkpObj_10e6440.h"

// Resolves optional section transform and shared vertex source, unpacks vertices, and computes AABB.
void HkpObj_10e6440::ComputeSectionAabb(const Section_10e6440* sec, Aabb_10e6440* outAabb)
{
    QsTransform_10e6440 transform;
    transform.translation = _mm_setzero_ps(); // zero-initialize identity translation vector
    transform.rotation = g_quatIdentity_10e6440;
    transform.scale = g_vecOne_10e6440;

    std::uint16_t transformIdx = sec->transformIndex;
    if (transformIdx != 0xFFFFu) {
        const QsTransform_10e6440& t = domainTransforms[transformIdx];
        transform.translation = t.translation;
        transform.rotation = t.rotation;
        transform.scale = t.scale;
    }

    Vec4Array_10e6440 verts;
    std::uint16_t sharedIdx = sec->sharedVertsIndex;
    if (sharedIdx == 0xFFFFu) {
        UnpackVerts_10e6440(sec, radius, &transform, &verts);
    } else {
        UnpackVerts_10e6440(&sharedSections[sharedIdx], radius, &transform, &verts);
    }
    CalcAabb_10e6440(verts.data, verts.size, outAabb);
}
