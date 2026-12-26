// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; run-time type names; the sibling decompilations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRigidBodyT, bhkShape: EXE_RTTI
// IncRefCount, DecRefCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddReference: GUESS(low); a member of hkReferencedObject in the image
// rotation, translation: CRASHLOGGER_PDB(59818@2026.10.24)
// objectCount, a_source, GetShapeWrapper, body, wrapper: GUESS(low)
// Adapted bodies: bhkShape::IncRefCount and bhkShape::DecRefCount, after bhkConstraint in the merged bshavok/bhkRigidBody.h
#pragma once

#include "bshavok/bhkRigidBody.h"

// The engine's wrapper of a Havok shape.
class bhkShape : public bhkSerializable
{
public:
    void IncRefCount()
    {
        // Reference counts are shared between engine threads.
        _InterlockedIncrement(reinterpret_cast<long*>(&_refCount));
    }

    void DecRefCount()
    {
        // Reference counts are shared between engine threads.
        const long count = _InterlockedDecrement(reinterpret_cast<long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }
};

// Counts one more reference. It is a member function of the object; the merged class does not declare it.
void AddReference(hkReferencedObject* a_object);  // callee at 0xaa26b0

// A rigid body with a transform of its own. The merged bhkRigidBodyT_1081200.h declares the class without the constructor.
class bhkRigidBodyT : public bhkRigidBody
{
public:
    explicit bhkRigidBodyT(bhkRigidBody* a_source);  // compared: 0x1080e60

    static std::uint32_t objectCount;  // rva: 0x33377f0

    hkQuaternion rotation;     // 40
    hkVector4    translation;  // 50
};
static_assert(offsetof(bhkRigidBodyT, rotation) == 0x40, "bhkRigidBodyT rotation offset");
static_assert(sizeof(bhkRigidBodyT) == 0x60, "bhkRigidBodyT size");
