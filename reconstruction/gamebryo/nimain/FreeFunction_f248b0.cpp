// Source exposure: mixed (code from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; declarations of gamebryo/nimain/FreeFunction_f225a0.h and gamebryo/nimain/NiBoundingVolume_f3a140.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; the offsets come from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_1_o2.cpp:405
// 0xf248b0 TestMovingBoundsf248b0
// CI hash: 0xf248b0 ?TestMovingBoundsf248b0@@YA_NMPEAVNiAVObject@@0AEAMAEAVNiPoint3@@_N22@Z
// Adapted bodies: TestMovingBoundsf248b0, from src/f4staging/f4blk_141be0000_1_o2.cpp (0x141be1360) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// data0, data1, volume0, volume1: GUESS(low); names chosen here
// Labels: FreeFunction_f248b0.h.
#include "FreeFunction_f248b0.h"

// Whether two moving objects touch within the time span; fills in the time, the place and the normals of the contact.
// An object without a volume of its own takes part with its bounding sphere.
bool TestMovingBoundsf248b0(float a_deltaTime, NiAVObject* a_object0, NiAVObject* a_object1, float& a_time, NiPoint3& a_point,
    bool a_calcNormals, NiPoint3& a_normal0, NiPoint3& a_normal1)
{
    NiCollisionData* data0 = static_cast<NiCollisionData*>(a_object0->m_spCollisionObject.get());
    NiCollisionData* data1 = static_cast<NiCollisionData*>(a_object1->m_spCollisionObject.get());
    if (!data0 || !data1)
    {
        return false;
    }

    if (data0->m_pkModelABV)
    {
        if (data1->m_pkModelABV)
        {
            return NiBoundingVolume::FindIntersect(a_deltaTime, *data0->m_pkWorldABV, data0->m_kWorldVelocity, *data1->m_pkWorldABV,
                data1->m_kWorldVelocity, a_time, a_point, a_calcNormals, a_normal0, a_normal1);
        }
        // NOTE: original passes the volume of the sphere on without a test, here and below; it is null when no callback is registered.
        const NiBoundingVolume* volume0 = data0->m_pkWorldABV;
        return NiBoundingVolume::FindIntersect(a_deltaTime, *volume0, data0->m_kWorldVelocity,
            *Functionf25ea0(&a_object1->m_kWorldBound), data1->m_kWorldVelocity, a_time, a_point, a_calcNormals, a_normal0, a_normal1);
    }
    if (data1->m_pkModelABV)
    {
        const NiBoundingVolume* volume1 = data1->m_pkWorldABV;
        return NiBoundingVolume::FindIntersect(a_deltaTime, *Functionf25ea0(&a_object0->m_kWorldBound), data0->m_kWorldVelocity,
            *volume1, data1->m_kWorldVelocity, a_time, a_point, a_calcNormals, a_normal0, a_normal1);
    }
    return NiBound::FindIntersect(a_deltaTime, a_object0->m_kWorldBound, data0->m_kWorldVelocity, a_object1->m_kWorldBound,
        data1->m_kWorldVelocity, a_time, a_point, a_calcNormals, a_normal0, a_normal1);
}
