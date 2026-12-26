// Source exposure: mixed (community declarations; the executable's run-time type information; sibling symbol map; CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: shared declarations, cut down from the merged bshavok/bhkRigidBody.h so that they can stand beside the full view of the reference classes, whose array and pointer types that header defines again
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The base class lists of this file are those of the executable's run-time type information.
// bhkWorldObject, bhkEntity: EXE_RTTI
// bhkRigidBody, bhkRigidBody::SetLinearVelocity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRigidBody::GetPosition, bhkRigidBody::GetRotation, bhkRigidBody::SetPosition, a_outPosition, a_outRotation, a_position: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkWorldObject::Unk_32, a_newVel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The types of the included headers are declared and labelled there
#pragma once

#include "bshavok/hkVector4.h"
#include "bhkWorld_104fca0.h"

struct hkQuaternion;

// Partial view: its members and the slots it overrides are left out.
class bhkWorldObject : public bhkSerializable
{
public:
    virtual bool Unk_32(bhkWorld* a_world);  // 32
};

// Partial view: the slots it overrides are left out.
class bhkEntity : public bhkWorldObject
{
};

// Partial view: its members, the slots it overrides and those after 35 are left out.
class bhkRigidBody : public bhkEntity
{
public:
    virtual void GetPosition(hkVector4& a_outPosition);        // 33
    virtual void GetRotation(hkQuaternion& a_outRotation);     // 34
    virtual void SetPosition(const hkVector4& a_position);     // 35

    void SetLinearVelocity(const hkVector4& a_newVel);  // callee at 0x1058d70
};
