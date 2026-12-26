// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/NiPoint3_11ec460.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: NiPSysSphericalCollider_fba5f0::Resolve.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfba5f0 NiPSysSphericalCollider_fba5f0::Resolve
// CI hash: 0xfba5f0 ?Resolve@NiPSysSphericalCollider_fba5f0@@UEAAPEAVNiPSysCollider_fba5f0@@MAEAMPEAUNiPSysData_fba5f0@@GAEBUNiPoint3@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c70000_a_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:12
// Adapted bodies: NiPSysSphericalCollider_fba5f0::Resolve, from src/f4staging/f4blk_141c70000_a_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp (0x141c7a0a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiPSysSphericalCollider_fba5f0.h"

// Finds when a particle next reaches the sphere, records that hit if it comes before the current collision time, and returns the later collider that claims an earlier one, else this collider on a hit.
NiPSysCollider_fba5f0* NiPSysSphericalCollider_fba5f0::Resolve(float fInitialTime, float& fCollisionTime, NiPSysData_fba5f0* pkData,
                                                               std::uint16_t usCurParticle, const NiPoint3& arPosition)
{
    const NiPoint3& velocity = pkData->m_pkParticleInfo[usCurParticle].m_kVelocity;
    bool hit = false;
    NiPoint3 delta(arPosition);
    delta -= m_kPosition;
    float radiusSquared = m_fRadiusSq;
    float radialDifference = delta.Dot(delta) - radiusSquared;
    bool inside = -radialDifference > 0.001f;
    if (inside || radialDifference > 0.001f) {
        float travelTime = -velocity.Dot(delta);
        if (inside || travelTime > 0.0f) {
            float speedSquared = velocity.Dot(velocity);
            travelTime /= speedSquared;
            NiPoint3 nearest = velocity;
            nearest *= travelTime;
            nearest += arPosition;
            nearest -= m_kPosition;
            float missSquared = nearest.Dot(nearest);
            if (inside || missSquared < radiusSquared) {
                float halfChord = sqrtf((radiusSquared - missSquared) / speedSquared);
                if (inside) {
                    travelTime += halfChord;
                } else {
                    travelTime -= halfChord;
                }
                if (travelTime < fCollisionTime - fInitialTime) {
                    fCollisionTime = fInitialTime + travelTime;
                    m_fCollisionTime = fCollisionTime;
                    m_kCollisionPoint = velocity;
                    m_kCollisionPoint *= travelTime;
                    m_kCollisionPoint += arPosition;
                    hit = true;
                }
            }
        }
    }
    NiPSysCollider_fba5f0* next = NiPSysCollider_fba5f0::Resolve(fInitialTime, fCollisionTime, pkData, usCurParticle, arPosition);
    if (next) {
        return next;
    }
    return hit ? this : 0;
}
