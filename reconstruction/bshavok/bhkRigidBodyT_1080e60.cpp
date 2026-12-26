// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; run-time type names; the sibling decompilations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1080e60 bhkRigidBodyT::bhkRigidBodyT
// Adapted bodies: bhkShape::IncRefCount and bhkShape::DecRefCount, after bhkConstraint in the merged bshavok/bhkRigidBody.h
#include "bhkRigidBodyT_1080e60.h"

// The engine's wrapper of the shape a body collides with, or null. A Havok shape keeps its wrapper in its user data.
inline bhkShape* GetShapeWrapper(const bhkRigidBody* a_body)
{
    const hkpLinkedCollidable* const collidable = a_body->GetCollidable();
    if (collidable) {
        if (const hkpShape* const shape = static_cast<const hkpShape*>(collidable->m_shape)) {
            return reinterpret_cast<bhkShape*>(shape->userData);
        }
    }
    return nullptr;
}

// Takes the Havok body over from another wrapper, which is left without one.
bhkRigidBodyT::bhkRigidBodyT(bhkRigidBody* a_source)
{
    ++objectCount;
    hkpRigidBody* const body = a_source->GetHavokBody();
    AddReference(body);
    // The source drops its reference to the shape as well, so the shape is held until this wrapper has taken it.
    bhkShape* const wrapper = GetShapeWrapper(a_source);
    if (wrapper) {
        wrapper->IncRefCount();
    }
    a_source->SetReferencedObject(nullptr);
    bhkSerializable::SetReferencedObject(body);
    // NOTE: the count is dropped without a test for a body without a shape.
    wrapper->DecRefCount();
    body->removeReference();
}
