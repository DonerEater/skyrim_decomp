// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbf0a30 RagdollBodies::Activate
// CI hash: 0xbf0a30 ?Activate@RagdollBodies@@QEAAXXZ
// Adapted bodies: none
#include "RagdollBodies_bf0a30.h"

// Turns the bodies of all bones on.
void RagdollBodies::Activate()
{
    const std::int32_t count = bones->numBones;
    for (std::int64_t i = 0; i < count; i++) {
        Constraint* constraint = GetConstraint(i);
        if (constraint && constraint->body) {
            RigidBody* body = constraint->body;
            switch (body->GetMotionType()) {
            case 2:
                SetDynamic(body, constraint, true);
                body->unkCC = 0;
                break;
            case 7:
                SetKeyframed(body, constraint, true);
                SetVelocity(body, g_zeroVector);
                break;
            }
        }
    }
}
