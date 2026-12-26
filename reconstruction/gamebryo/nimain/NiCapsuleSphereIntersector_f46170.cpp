// Source exposure: mixed (body shape from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; gamebryo/nimain/NiCapsuleSphereIntersector_f463e0.h, gamebryo/nimain/NiIntersector_f43710.h, gamebryo/nimain/NiBoundingVolume_f3a140.h, gamebryo/nimain/NiPoint3_f23b90.h and gamebryo/nimain/NiSphereBV_f3c440.h, labelled there; community headers and the public New Vegas and Fallout 3 sibling decompilations through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_e_f2.cpp:333
// 0xf46170 NiCapsuleSphereIntersector::ComputeContactInformation
// CI hash: 0xf46170 ?ComputeContactInformation@NiCapsuleSphereIntersector@@UEAAXAEBVNiPoint3@@0@Z
// Adapted bodies: the function follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiCapsuleSphereIntersector_f46170.h"

// Volumes that touch in flight are first moved on to the contact time: the normal points from the capsule's segment to
// the sphere, and the contact lies on the capsule's surface. For volumes that overlap from the start the contact is
// halfway between the closest point of the segment and the centre of the sphere.
void NiCapsuleSphereIntersector::ComputeContactInformation(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1)
{
    NiPoint3 closestPoint = m_pkCapsule->GetCapsule().m_kSegment.GetPoint(m_fParameter);
    NiPoint3 sphereCenter = m_pkSphere->GetCenter();

    if (m_eIntersectionType == IT_CONTACT)
    {
        closestPoint += m_fContactTime * a_velocity0;
        sphereCenter += m_fContactTime * a_velocity1;

        m_kContactNormal = sphereCenter;
        m_kContactNormal -= closestPoint;
        m_kContactNormal.Unitize();

        m_kContactPoint = m_kContactNormal;
        m_kContactPoint *= m_pkCapsule->GetCapsule().m_fRadius;
        m_kContactPoint += closestPoint;
    }
    else
    {
        m_kContactPoint = closestPoint;
        m_kContactPoint += sphereCenter;
        m_kContactPoint *= 0.5f;

        // The normal has no direction of its own when the centre lies on the segment.
        if (closestPoint == sphereCenter)
        {
            m_kContactNormal = g_unitZ20ced68;
        }
        else
        {
            m_kContactNormal = sphereCenter;
            m_kContactNormal -= closestPoint;
            m_kContactNormal.Unitize();
        }
    }
}
