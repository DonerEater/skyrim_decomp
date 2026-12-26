// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names; a Fallout 4 sibling declaration through hkbEventQueue.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSRagdollContactListenerModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// BSRagdollContactListenerModifier::Clone: GUESS(low); the body copies the object
// contactEvent, bones, throwEvent, ragdollRigidBodies: OBSERVED; member names, types and offsets in the image's reflection data
// hkbBoneIndexArray, hkpRigidBody: OBSERVED STANDIN; class names in the image's reflection data
// unk50: GUESS(low); the pointer to the vftable of the second base class, copied like a member
// Update, a_context, a_timestep: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 5 of hkbNode
// hkbEventProperty, hkbContext: from hkbEventQueue.h, labelled there
// BSRagdollContactListenerModifier::BSRagdollContactListenerModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include "hkArray.h"
#include "hkRefPtr.h"
#include "hkbEventQueue.h"
#include <cstddef>

class hkbBoneIndexArray;
class hkpRigidBody;

class BSRagdollContactListenerModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSRagdollContactListenerModifier(const BSRagdollContactListenerModifier& a_rhs) noexcept;

    BSRagdollContactListenerModifier* Clone() const;

    void Update(const hkbContext& a_context, float a_timestep);  // virtual, slot 5; compared: 0xbb2370

    std::uint64_t               unk50;               // 50
    hkbEventProperty            contactEvent;        // 58
    hkRefPtr<hkbBoneIndexArray> bones;               // 68
    bool                        throwEvent;          // 70
    hkArray<hkpRigidBody*>      ragdollRigidBodies;  // 78
};
static_assert(sizeof(BSRagdollContactListenerModifier) == 0x88, "BSRagdollContactListenerModifier size");
static_assert(offsetof(BSRagdollContactListenerModifier, contactEvent) == 0x58, "BSRagdollContactListenerModifier::contactEvent offset");
static_assert(offsetof(BSRagdollContactListenerModifier, bones) == 0x68, "BSRagdollContactListenerModifier::bones offset");
static_assert(offsetof(BSRagdollContactListenerModifier, throwEvent) == 0x70, "BSRagdollContactListenerModifier::throwEvent offset");
static_assert(offsetof(BSRagdollContactListenerModifier, ragdollRigidBodies) == 0x78, "BSRagdollContactListenerModifier::ragdollRigidBodies offset");
