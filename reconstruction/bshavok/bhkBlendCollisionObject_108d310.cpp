// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through bhkBlendCollisionObject_108d310.h; sibling decompilation code through bhkSPCollisionObject_109ee70.h; names from a sibling symbol file through bhkRigidBody.h; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14113b090.cpp:94 (similar body: IsFlagSet, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x108d310 bhkBlendCollisionObject::Update
// CI hash: 0x108d310 ?Update@bhkBlendCollisionObject@@UEAAXAEBVNiUpdateData@@@Z
// IsFlagSet, a_flags, a_bit, RecalculateSceneObject, a_collision: GUESS(low)
// Adapted bodies: none
// Code origin unchanged; recorded again: a shared header became reachable from the includes after the earlier record was written.
#include "bhkBlendCollisionObject_108d310.h"

// Whether one bit of a flag word is set.
template <class T>
inline bool IsFlagSet(T a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Places the scene object relative to its parent again.
inline void RecalculateSceneObject(const NiCollisionObject& a_collision)
{
    if (a_collision.sceneObject) {
        a_collision.sceneObject->RecalculateWorldTransform();
    }
}

// Brings the body and the scene object together: the body follows the scene, or the scene its parent.
void bhkBlendCollisionObject::Update(const NiUpdateData& a_data)
{
    if (IsFlagSet(a_data.flags, 13)) {
        flags |= 0x20;
    } else {
        flags &= ~0x20;
    }
    if (IsFlagSet(flags, 7)) {
        if (g_updatePhase_tls_0x9e8 == 3) {
            return;
        }
        bhkRigidBody* rigidBody = GetRigidBody();
        if (rigidBody && IsFlagSet(rigidBody->unk20, 6)) {
            RecalculateSceneObject(*this);
            return;
        }
        if (IsFlagSet(flags, 6)) {
            if (g_updatePhase_tls_0x9e8 != 2) {
                Function105d0e0();
                flags &= ~0x40;
                return;
            }
        } else if (IsFlagSet(flags, 0)) {
            if (rigidBody || unk28 < 1.0f || unk30 == 1) {
                Unk_2B();
            }
            return;
        }
    }
    RecalculateSceneObject(*this);
}
