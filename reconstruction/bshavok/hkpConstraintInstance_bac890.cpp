// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its run-time type information; 2013 map names, Fallout 4 PDB names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the message stream and the error reporter come from bshavok/hkgpConvexHull_10f36d0.h, whose CheckIndices reports its error in the same way; the constraint data and the allocation come from the headers of the constraint settings.
// Adapted bodies: the error report, from hkgpConvexHullImpl::CheckIndices in 0x10f36d0 (bshavok/hkgpConvexHull_10f36d0.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0xbac890 hkpConstraintInstance::Functionbac890
// CI hash: 0xbac890 ?Functionbac890@hkpConstraintInstance@@QEBAPEAV1@PEAVhkpConstraintMotor@@UhkBool@@@Z
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "hkpConstraintInstance_bac890.h"

// Makes a constraint between the same two bodies that has the same data as this one, driven by the given motor. Only limited
// hinge and ragdoll constraints can be copied; for any other kind it gives two warnings and returns null.
hkpConstraintInstance* hkpConstraintInstance::Functionbac890(hkpConstraintMotor* a_motor, hkBool a_enabled) const
{
    const hkpConstraintData_bac890* source = data;
    hkpEntity*                      entityA = entities[0];
    hkpEntity*                      entityB = entities[1];
    hkpConstraintInstance*          instance;
    switch (source->GetType()) {
    case hkpConstraintData_bac890::kLimitedHinge: {
        hkpLimitedHingeConstraintData_bac890* hinge = new hkpLimitedHingeConstraintData_bac890;
        CopyLimitedHingeAtoms_bad9d0(&static_cast<const hkpLimitedHingeConstraintData*>(static_cast<const hkpConstraintData*>(source))->transforms, &hinge->transforms);
        hinge->SetMotor(a_motor);
        hinge->SetMotorEnabled(nullptr, a_enabled);
        instance = new hkpConstraintInstance(entityA, entityB, hinge, static_cast<ConstraintPriority>(priority));
        hinge->removeReference();
        break;
    }
    case hkpConstraintData_bac890::kRagdoll: {
        hkpRagdollConstraintData* ragdoll = new hkpRagdollConstraintData;
        CopyRagdollAtoms_bada00(&static_cast<const hkpRagdollConstraintData*>(static_cast<const hkpConstraintData*>(source))->transforms, &ragdoll->transforms);
        ragdoll->SetFirstMotor(a_motor);
        ragdoll->SetSecondMotor(a_motor);
        ragdoll->SetThirdMotor(a_motor);
        SetMotorsEnabled_b65880(ragdoll, nullptr, a_enabled);
        instance = new hkpConstraintInstance(entityA, entityB, ragdoll, static_cast<ConstraintPriority>(priority));
        ragdoll->removeReference();
        break;
    }
    default: {
        {
            char        text[0x200];
            hkErrStream stream(text, sizeof(text));
            stream << g_text19fb610 << name.GetText() << g_text19fb630;
            g_hkError->Message(kMessageWarning, kNoMotorId, text, g_sourceFile19fb650, 114);
        }
        {
            char        text[0x200];
            hkErrStream stream(text, sizeof(text));
            stream << g_text19fb680;
            g_hkError->Message(kMessageWarning, kNoMotorId, text, g_sourceFile19fb650, 115);
        }
        return nullptr;
    }
    }
    instance->name.Assign(name.GetText());
    return instance;
}
