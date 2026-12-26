// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names, the sibling decompilations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaRagdollInstance, rigidBodies, constraints, boneToRigidBodyMap, skeleton, hkaSkeleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkaSkeleton::name, parentIndices, bones, lockTranslation: OBSERVED; as in the merged bshavok/hkaRagdollInstance_bf34e0.h
// Bone: GUESS(low); as there
// RagdollOwnershipVisitor, ragdoll, onlyRagdollBodies, IndexOf, GetBoneOfRigidBody: GUESS(low)
// Adapted bodies: none
#pragma once

#include "NiAVObject_1054aa0.h"

#include <cstddef>

// The bones of a character, as the merged hkaRagdollInstance_bf34e0.h declares them; the members after the bones are left out.
class hkaSkeleton : public hkReferencedObject
{
public:
    // Its name, and whether its translation stays the same in animations.
    struct Bone
    {
        hkStringPtr name;             // 00
        bool        lockTranslation;  // 08
    };

    hkStringPtr           name;           // 10
    hkArray<std::int16_t> parentIndices;  // 18
    hkArray<Bone>         bones;          // 28
};
static_assert(offsetof(hkaSkeleton, bones) == 0x28, "hkaSkeleton bones offset");

// The position of an element in a Havok array, or -1.
template <class T>
inline int IndexOf(const hkArray<T>& a_array, const T& a_element)
{
    for (int i = 0; i < a_array._size; ++i) {
        if (a_array._data[i] == a_element) {
            return i;
        }
    }
    return -1;
}

class hkaRagdollInstance : public hkReferencedObject
{
public:
    // The bone a body belongs to, or -1.
    int GetBoneOfRigidBody(hkpRigidBody* a_body) const
    {
        const int index = IndexOf(rigidBodies, a_body);
        if (index == -1) {
            return -1;
        }
        return IndexOf(boneToRigidBodyMap, index);
    }

    hkArray<hkpRigidBody*> rigidBodies;         // 10
    hkArray<void*>         constraints;         // 20
    hkArray<int>           boneToRigidBodyMap;  // 30
    hkaSkeleton*           skeleton;            // 40
};
static_assert(offsetof(hkaRagdollInstance, boneToRigidBodyMap) == 0x30, "hkaRagdollInstance map offset");
static_assert(sizeof(hkaRagdollInstance) == 0x48, "hkaRagdollInstance size");

// Looks for a rigid body that does not belong to a bone of a ragdoll.
struct RagdollOwnershipVisitor
{
    // Handles one object; stops the walk at the first foreign body.
    BSVisitControl operator()(NiAVObject* a_object)
    {
        BSVisitControl result = BSVisitControl::kContinue;
        bhkCollisionObject* collision = static_cast<bhkCollisionObject*>(a_object->collisionObject);
        if (collision && ragdoll) {
            if (bhkRigidBody* body = collision->GetRigidBody()) {
                if (ragdoll->GetBoneOfRigidBody(body->GetHavokBody()) == -1 && collision->Slot30()) {
                    onlyRagdollBodies = false;
                    result = BSVisitControl::kStop;
                }
            }
        }
        return result;
    }

    const hkaRagdollInstance* ragdoll;            // 00
    bool                      onlyRagdollBodies;  // 08
};
