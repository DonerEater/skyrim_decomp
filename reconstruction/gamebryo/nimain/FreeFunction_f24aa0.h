// Source exposure: mixed (names and code from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; gamebryo/nimain/NiAVObject_f23b90.h, gamebryo/nimain/NiCollisionData_f23b90.h and unmapped/leaves/ReturnLeaff241c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: both bodies adapted from momusdigital/f4_decomp@ac7151ed; the members of NiTriIntersect from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_1_o2.cpp:463
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_1_o2.cpp:609
// NiCollisionData, CollisionPair, RunCallbacks, m_kWorldVelocity, m_ePropagationMode, m_usNumTriangles, time, point, normal0, normal1, shape0, shape1: from gamebryo/nimain/NiCollisionData_f23b90.h, labelled there
// NiAVObject, m_spCollisionObject: from gamebryo/nimain/NiAVObject_f23b90.h, labelled there
// NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// ReturnLeaff241c0, Invoke: from unmapped/leaves/ReturnLeaff241c0.h, labelled there
// NiTriIntersect, Test, Find, GetWorldTriangle, CONTINUE_COLLISIONS, TERMINATE_COLLISIONS, BREAKOUT_COLLISIONS: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// fTime, pkGeom1, pkGeom2, bCollision, bCalcNormals, kIntr, apkP, apkQ, usTriangle, pkP0, pkP1, pkP2, rkV0, rkV1, fTMax, pkNormal0, pkNormal1: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TriTriTestIntersect_f24aa0, TriTriFindIntersect_f24be0, CollisionAnswer_f24aa0: GUESS(low)
// corners0, velocity0, corners1, velocity1, relativeVelocity, timeLimit, contactTime, contactPoint, pkData: GUESS(low); names chosen here
// unk40, unk58, unk64, unk68, unk98, unkE0, unk128, unk17C, unk1C4: GUESS(low); each is named by its offset
#pragma once

#include <cstdint>

#include "NiCollisionData_f23b90.h"
#include "../../unmapped/leaves/ReturnLeaff241c0.h"

// What a search for collisions answers, and what a callback may ask of it.
enum CollisionAnswer_f24aa0
{
    CONTINUE_COLLISIONS = 0,
    TERMINATE_COLLISIONS = 1,
    BREAKOUT_COLLISIONS = 2
};

// The test of two moving triangles against each other; Test and Find work on what the constructor prepares.
class NiTriIntersect
{
public:
    NiTriIntersect(NiPoint3* apkP[3], const NiPoint3& rkV0, NiPoint3* apkQ[3], const NiPoint3& rkV1);  // callee at 0xf262f0, declared only
    bool Test(float fTMax);  // callee at 0xf26950, declared only
    bool Find(float fTMax, float& fTime, NiPoint3& kIntr, bool bCalcNormals, NiPoint3* pkNormal0, NiPoint3* pkNormal1);  // callee at 0xf274e0, declared only

    NiPoint3*       corners0[3];       // 00
    const NiPoint3* velocity0;         // 18
    NiPoint3*       corners1[3];       // 20
    const NiPoint3* velocity1;         // 38
    NiPoint3        unk40;             // 40
    NiPoint3        relativeVelocity;  // 4C, the second velocity minus the first
    NiPoint3        unk58;             // 58
    float           unk64;             // 64
    NiPoint3        unk68[4];          // 68
    float           unk98[18];         // 98
    NiPoint3        unkE0[6];          // E0
    float           unk128[21];        // 128
    NiPoint3        unk17C[6];         // 17C
    float           unk1C4[34];        // 1C4
    float           timeLimit;         // 24C
    float           contactTime;       // 250
    NiPoint3        contactPoint;      // 254
};
static_assert(sizeof(NiTriIntersect) == 0x260, "NiTriIntersect size");

// Asks an object for the three corners of a triangle in world space; false when it has none to give.
// NOTE: original: the function at 0xf241c0 always returns false, so both searches below pass over every pair.
inline bool GetWorldTriangle(NiCollisionData* pkData, std::uint16_t usTriangle, NiPoint3*& pkP0, NiPoint3*& pkP1, NiPoint3*& pkP2)
{
    return reinterpret_cast<ReturnLeaff241c0*>(pkData)->Invoke(usTriangle, pkP0, pkP1, pkP2) != 0;
}

// Tests every triangle of the first object against every triangle of the second; sets bCollision at the first pair that
// meets within fTime.
int TriTriTestIntersect_f24aa0(float fTime, NiAVObject* pkGeom1, NiAVObject* pkGeom2, bool& bCollision);

// Finds every pair of triangles that meets within fTime, fills kIntr for it and lets the callbacks of the two objects
// decide whether the search goes on.
int TriTriFindIntersect_f24be0(float fTime, NiAVObject* pkGeom1, NiAVObject* pkGeom2, bool bCalcNormals, CollisionPair& kIntr, bool& bCollision);
