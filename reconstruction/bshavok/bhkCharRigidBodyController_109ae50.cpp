// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units; sibling sources).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies in the header. The sibling body cited below was opened after this one was written; it takes the same steps for another physics library.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none here (GetPositionImpl has the same steps as the sibling body cited below); see the header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_b_f4.cpp:127
// 0x109ae50 bhkCharRigidBodyController::GetPositionImpl
#include "bhkCharRigidBodyController_109ae50.h"

// Gives the position of the character's body, less its turned centre offset when that is asked for; the
// origin without a body.
void bhkCharRigidBodyController::GetPositionImpl(TransformData::Vector& a_pos, bool a_applyCenterOffset) const
{
    if (charRigidBody.GetRigidBody()) {
        TransformData::Vector turnedOffset = _mm_load_ps(g_vector19ba670.quad);  // starts as the zero vector
        TransformData::Frame  transform;
        WorldLock worldLock(GetWorld(), WorldLockMode::kRead);
        if (g_setting20d24e0.data.b && charRigidBody.GetRigidBody()->GetWorld() && !charRigidBody.GetRigidBody()->GetWorld()->Functionb5b240()) {
            const hkpRigidBody* body = charRigidBody.GetRigidBody();
            body->motion.Functionb4f5a0(body->GetWorld()->sub_140A7CAF0(), transform);
        } else {
            transform = charRigidBody.GetRigidBody()->motion.transform;
        }
        if (a_applyCenterOffset) {
            VectorTransforms::TransformDirection_aa7180(&turnedOffset, &transform.basis, &kCenterOffset);
        }
        a_pos = TransformData::Difference(transform.origin, turnedOffset);
    } else {
        a_pos = _mm_load_ps(g_vector19ba670.quad);  // the zero vector
    }
}
