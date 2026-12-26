// Source exposure: mixed (community declarations; merged units of this project; the pinned image listing; CrashLogger names; 2013 linker map names; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, bhkCollisionObject, BSVisitControl, GetChildAt: from the headers FreeFunction_105c1b0.h includes, labelled there
// hkpWorldObject, hkpLinkedCollidable, hkpTypedBroadPhaseHandle: from bshavok/hkpWorldObject_b5dc00.h, labelled there
// bhkRigidBody, bhkRigidBody::referencedObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CFilter2f7700: STANDIN SYMBOLS(tesv-2013-map); the CFilter of bshavok/bhkRigidBody.h
// CFilter2f7700::filter: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRigidBody::GetHavokBody, bhkRigidBody::GetCollidable, bhkRigidBody::GetCollisionFilter: GUESS(low); as in bshavok/bhkRigidBody.h
// Function2f7700: GUESS(low) STANDIN; the merged caller 0x2f72c0 declares it as Callee2f7700 with stand-in types
// BodySearch2f7700, BodySearch2f7700::bodyPart, BodySearch2f7700::body, CFilter2f7700::GetBodyPart, a_object, a_search, VisitObject: GUESS(low)
#pragma once

#include "bshavok/FreeFunction_105c1b0.h"
#include "bshavok/hkpWorldObject_b5dc00.h"

// What a body collides with, packed in one word.
// RULE-EXCEPTION: R1, a second view of CFilter: bshavok/bhkRigidBody.h cannot stand beside the scene headers, both define NiPointer.
struct CFilter2f7700
{
    CFilter2f7700() : filter(0) {}

    // The five bits above the layer (guess: the body part of a ragdoll).
    std::uint32_t GetBodyPart() const { return (filter >> 8) & 0x1F; }

    std::uint32_t filter;  // 0
};

// RULE-EXCEPTION: R1, a second view, for the same reason; it keeps its name because the accepted bhkCollisionObject::GetRigidBody returns it.
class bhkRigidBody : public NiObject
{
public:
    // The Havok body this object wraps, or null.
    const hkpWorldObject* GetHavokBody() const { return referencedObject; }

    // The body's collision data, or null without a body.
    const hkpLinkedCollidable* GetCollidable() const
    {
        const hkpWorldObject* body = GetHavokBody();
        return body ? &body->m_kCollidable : nullptr;
    }

    // The filter the body collides with, or an empty one without a body.
    CFilter2f7700 GetCollisionFilter() const
    {
        const hkpLinkedCollidable* collidable = GetCollidable();
        CFilter2f7700              filter;
        if (GetHavokBody() && collidable) {
            filter.filter = collidable->m_broadPhaseHandle.collisionFilterInfo;
        }
        return filter;
    }

    hkpWorldObject* referencedObject;  // 10
};

// Looks for the rigid body of one body part.
struct BodySearch2f7700
{
    // Keeps the rigid body of the object and ends the visit when its body part is the wanted one.
    BSVisitControl VisitObject(NiAVObject* a_object)
    {
        bhkCollisionObject* collision = a_object->GetCollisionObject();
        if (collision) {
            bhkRigidBody* found = collision->GetRigidBody();
            if (found && found->GetCollisionFilter().GetBodyPart() == bodyPart) {
                body = found;
                return BSVisitControl::kStop;
            }
        }
        return BSVisitControl::kContinue;
    }

    std::uint32_t bodyPart;  // 00
    bhkRigidBody* body;      // 08
};

BSVisitControl Function2f7700(NiAVObject* a_object, BodySearch2f7700& a_search);  // compared: 0x2f7700
