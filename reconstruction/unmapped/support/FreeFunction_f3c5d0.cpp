// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations from gamebryo/nimain/NiQuatTransform.h and unmapped/leaves/Unk2b6540_2b6540.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionf3c5d0.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf3c5d0 Functionf3c5d0
// CI hash: 0xf3c5d0 ?Functionf3c5d0@@YA_NMAEBVNiBoundingVolume_f3c5d0@@AEBUNiPoint3_f3c5d0@@01AEAMAEAU2@_N33@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_0_f2.cpp:299
// Adapted bodies: Functionf3c5d0, from src/f4staging/f4blk_141bf0000_0_f2.cpp (0x141bf0fb0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_f3c5d0.h"

// Sweeps two bounding spheres over maxTime; on contact returns true with the time, point and, if asked, normals, and returns false otherwise; spheres that already overlap and are not approaching get both normals even when not asked.
bool Functionf3c5d0(float maxTime, const NiBoundingVolume_f3c5d0& volumeA, const NiPoint3_f3c5d0& velocityA, const NiBoundingVolume_f3c5d0& volumeB,
                    const NiPoint3_f3c5d0& velocityB, float& contactTime, NiPoint3_f3c5d0& contactPoint, bool computeNormals, NiPoint3_f3c5d0& normalA,
                    NiPoint3_f3c5d0& normalB)
{
    const NiSphereBV_f3c5d0& sphereA = static_cast<const NiSphereBV_f3c5d0&>(volumeA);
    const NiSphereBV_f3c5d0& sphereB = static_cast<const NiSphereBV_f3c5d0&>(volumeB);
    NiPoint3_f3c5d0 relativeVelocity = velocityB - velocityA;
    NiPoint3_f3c5d0 offset = sphereB.GetCenter() - sphereA.GetCenter();
    float speedSquared = relativeVelocity.SqrLength();
    float distanceSquared = offset.SqrLength();
    float radiusSum = sphereA.GetRadius() + sphereB.GetRadius();
    float radiusSumSquared = radiusSum * radiusSum;
    if (speedSquared > 0.0f) {
        float approach = offset * relativeVelocity;
        if (!(approach > 0.0f)) {
            float travel = speedSquared * maxTime;
            if (-travel > approach && (approach * 2.0f + travel) * maxTime + distanceSquared > radiusSumSquared + 1e-5f) {
                return false;
            }
            float gap = distanceSquared - radiusSumSquared;
            float discriminant = approach * approach - gap * speedSquared;
            if (discriminant >= 0.0f) {
                if (!(gap > 0.0f)) {
                    contactTime = 0.0f;
                    contactPoint = (sphereA.GetCenter() + sphereB.GetCenter()) * 0.5f;
                    if (computeNormals) {
                        if (distanceSquared > 1.1920929e-07f) {
                            normalA = offset;
                            normalA.Unitize();
                        } else {
                            normalA = g_unitXPoint20ced48;
                        }
                        normalB = -normalA;
                    }
                    return true;
                }
                float time = -((sqrtf(discriminant) + approach) / speedSquared);
                contactTime = time;
                if (!(time >= 0.0f)) {
                    contactTime = 0.0f;
                } else if (time > maxTime) {
                    contactTime = maxTime;
                }
                NiPoint3_f3c5d0 separation = offset + relativeVelocity * contactTime;
                contactPoint = sphereA.GetCenter() + velocityA * contactTime + separation * (sphereA.GetRadius() / radiusSum);
                if (computeNormals) {
                    normalA = separation;
                    normalA.Unitize();
                    normalB = -normalA;
                }
                return true;
            }
            return false;
        }
    }
    // NOTE: original writes both normals here also when computeNormals is false.
    if (distanceSquared <= radiusSumSquared) {
        contactTime = 0.0f;
        if (velocityB.SqrLength() > velocityA.SqrLength()) {
            normalA = sphereB.GetCenter() - sphereA.GetCenter();
            normalA.Unitize();
            contactPoint = sphereA.GetCenter() + normalA * sphereA.GetRadius();
            normalB = -normalA;
        } else {
            normalB = sphereA.GetCenter() - sphereB.GetCenter();
            normalB.Unitize();
            contactPoint = sphereB.GetCenter() + normalB * sphereB.GetRadius();
            normalA = -normalB;
        }
        return true;
    }
    return false;
}
