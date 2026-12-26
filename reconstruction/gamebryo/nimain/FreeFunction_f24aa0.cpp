// Source exposure: mixed (names and code from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; gamebryo/nimain/NiAVObject_f23b90.h, gamebryo/nimain/NiCollisionData_f23b90.h and unmapped/leaves/ReturnLeaff241c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: both bodies adapted from momusdigital/f4_decomp@ac7151ed; the members of NiTriIntersect from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf24aa0 TriTriTestIntersect_f24aa0
// 0xf24be0 TriTriFindIntersect_f24be0
// CI hash: 0xf24aa0 ?TriTriTestIntersect_f24aa0@@YAHMPEAVNiAVObject@@0AEA_N@Z
// CI hash: 0xf24be0 ?TriTriFindIntersect_f24be0@@YAHMPEAVNiAVObject@@0_NAEAUCollisionPair@@AEA_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_1_o2.cpp:463
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_1_o2.cpp:609
// Adapted bodies: TriTriTestIntersect_f24aa0 (0x141be1580) and TriTriFindIntersect_f24be0 (0x141be16f0), from src/f4staging/f4blk_141be0000_1_o2.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// pkData1, pkData2, usTris1, usTris2, kTI, iRet: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// first, second: GUESS(low); names chosen here
#include "FreeFunction_f24aa0.h"

// Tests every triangle of the first object against every triangle of the second; sets bCollision at the first pair that
// meets within fTime.
int TriTriTestIntersect_f24aa0(float fTime, NiAVObject* pkGeom1, NiAVObject* pkGeom2, bool& bCollision)
{
    NiCollisionData* pkData1 = static_cast<NiCollisionData*>(pkGeom1->m_spCollisionObject.get());
    NiCollisionData* pkData2 = static_cast<NiCollisionData*>(pkGeom2->m_spCollisionObject.get());
    if (!pkData1 || !pkData2) {
        return CONTINUE_COLLISIONS;
    }
    std::uint16_t usTris1 = pkData1->m_usNumTriangles;
    std::uint16_t usTris2 = pkData2->m_usNumTriangles;
    for (std::uint16_t first = 0; first < usTris1; first++) {
        for (std::uint16_t second = 0; second < usTris2; second++) {
            NiPoint3* apkP[3];
            if (!GetWorldTriangle(pkData1, first, apkP[0], apkP[1], apkP[2])) {
                continue;
            }
            NiPoint3* apkQ[3];
            if (!GetWorldTriangle(pkData2, second, apkQ[0], apkQ[1], apkQ[2])) {
                continue;
            }
            NiTriIntersect kTI(apkP, pkData1->m_kWorldVelocity, apkQ, pkData2->m_kWorldVelocity);
            if (kTI.Test(fTime)) {
                bCollision = true;
                return CONTINUE_COLLISIONS;
            }
        }
    }
    return CONTINUE_COLLISIONS;
}

// Finds every pair of triangles that meets within fTime, fills kIntr for it and lets the callbacks of the two objects
// decide whether the search goes on.
int TriTriFindIntersect_f24be0(float fTime, NiAVObject* pkGeom1, NiAVObject* pkGeom2, bool bCalcNormals, CollisionPair& kIntr, bool& bCollision)
{
    NiCollisionData* pkData1 = static_cast<NiCollisionData*>(pkGeom1->m_spCollisionObject.get());
    NiCollisionData* pkData2 = static_cast<NiCollisionData*>(pkGeom2->m_spCollisionObject.get());
    if (!pkData1 || !pkData2) {
        return CONTINUE_COLLISIONS;
    }
    std::uint16_t usTris1 = pkData1->m_usNumTriangles;
    std::uint16_t usTris2 = pkData2->m_usNumTriangles;
    for (std::uint16_t first = 0; first < usTris1; first++) {
        for (std::uint16_t second = 0; second < usTris2; second++) {
            NiPoint3* apkP[3];
            if (!GetWorldTriangle(pkData1, first, apkP[0], apkP[1], apkP[2])) {
                continue;
            }
            NiPoint3* apkQ[3];
            if (!GetWorldTriangle(pkData2, second, apkQ[0], apkQ[1], apkQ[2])) {
                continue;
            }
            NiTriIntersect kTI(apkP, pkData1->m_kWorldVelocity, apkQ, pkData2->m_kWorldVelocity);
            if (kTI.Find(fTime, kIntr.time, kIntr.point, bCalcNormals, &kIntr.normal0, &kIntr.normal1)) {
                kIntr.shape0 = apkP;
                kIntr.shape1 = apkQ;
                bCollision = true;
                int iRet = pkData1->RunCallbacks(&kIntr, pkData1->m_ePropagationMode, pkData2->m_ePropagationMode);
                if (iRet == TERMINATE_COLLISIONS) {
                    return TERMINATE_COLLISIONS;
                }
                if (iRet == BREAKOUT_COLLISIONS) {
                    return CONTINUE_COLLISIONS;
                }
            }
        }
    }
    return CONTINUE_COLLISIONS;
}
