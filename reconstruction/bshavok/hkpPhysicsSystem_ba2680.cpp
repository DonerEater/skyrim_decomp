// Source exposure: mixed (the pinned image listing; 2013 symbol map names; sibling and community declarations through the included merged headers; CrashLogger PDB names; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba2680 MoveRigidBodyba2680
// CI hash: 0xba2680 ?MoveRigidBodyba2680@@YAXPEAVhkpPhysicsSystem_ba2680@@0PEAVhkpRigidBody_ba2680@@@Z
// Adapted bodies: none.
#include "hkpPhysicsSystem_ba2680.h"

namespace
{
    constexpr std::int32_t kNotFound = -1;

    // The index of a body, or kNotFound.
    inline std::int32_t IndexOfba2680(const hkArray<hkpRigidBody_ba2680*>& a_bodies, const hkpRigidBody_ba2680* a_body)
    {
        for (std::int32_t i = 0; i < a_bodies._size; ++i) {
            if (a_bodies._data[i] == a_body) {
                return i;
            }
        }
        return kNotFound;
    }
}

// A system that takes over an active body becomes active too.
void MoveRigidBodyba2680(hkpPhysicsSystem_ba2680* a_from, hkpPhysicsSystem_ba2680* a_to, hkpRigidBody_ba2680* a_body)
{
    const std::int32_t index = IndexOfba2680(a_from->rigidBodies, a_body);
    if (IndexOfba2680(a_to->rigidBodies, a_body) == kNotFound && index != kNotFound) {
        a_to->active = a_to->active || a_body->isActive();
        a_to->addRigidBody(a_body);
        a_from->removeRigidBody(index);
    }
}
