// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the owner and contact manager stand-ins and the timed call follow FreeFunction_b872a0 (reconstruction/bshavok/FreeFunction_b872a0.cpp) in open pull request 4108 (contrib/batch-55, commit 37670cbba4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb87010 Functionb87010
// 0xb87360 Functionb87360
// 0xb87470 Functionb87470
// Adapted bodies: the timed call of all three functions, from FreeFunction_b872a0 (reconstruction/bshavok/FreeFunction_b872a0.cpp) in open pull request 4108 (contrib/batch-55, commit 37670cbba4, same contributor, MIT).
#include "FreeFunction_b87010.h"

// If the contact manager has a constraint, checks access to the owner and gives the constraint's soft contact modifier
// the two numbers. Without such a modifier, it makes one and hands it to 0xb82f10. All but the check is timed.
void Functionb87010(ContactMgr_b872a0* a_contactMgr, void*, void*, hkpConstraintOwner& a_owner, float a_unk30, float a_unk34)
{
    hkpConstraintInstance* constraint = a_contactMgr->Slot10();
    if (constraint) {
        a_owner.CheckAccessRW();
        // A timer that stands alone starts and ends with the same kind of command as the next timer of a list.
        hkTimerSplitList(g_timerName19f6490);
        hkpModifierConstraintAtom* atom = constraint->Functionb83270(hkpConstraintAtom::kModifier_SoftContact);
        if (atom) {
            SoftContactAtomb87010* softContact = static_cast<SoftContactAtomb87010*>(atom);
            softContact->unk30 = a_unk30;
            softContact->unk34 = a_unk34;
        } else {
            // NOTE: original writes to the new modifier without checking that the allocation worked.
            SoftContactAtomb87010* softContact = new SoftContactAtomb87010();
            softContact->unk30 = a_unk30;
            softContact->unk34 = a_unk34;
            constraint->Functionb82f10(a_owner, softContact);
        }
        hkTimerSplitList(g_timerEnd);
    }
}

// If the contact manager has a constraint, checks access to the owner and, unless the constraint already has a viscous
// surface modifier, makes one and hands it to 0xb82f10. All but the check is timed.
void Functionb87360(ContactMgr_b872a0* a_contactMgr, hkpConstraintOwner& a_owner)
{
    hkpConstraintInstance* constraint = a_contactMgr->Slot10();
    if (constraint) {
        a_owner.CheckAccessRW();
        hkTimerSplitList(g_timerName19f64c8);
        if (!constraint->Functionb83270(hkpConstraintAtom::kModifier_ViscousSurface)) {
            constraint->Functionb82f10(a_owner, new hkpModifierConstraintAtom(hkpConstraintAtom::kModifier_ViscousSurface, sizeof(hkpModifierConstraintAtom)));
        }
        hkTimerSplitList(g_timerEnd);
    }
}

// Checks access to the owner and, unless the constraint already has the modifier that makes the solver ignore it, makes
// one and hands it to 0xb82f10. All but the check is timed.
void Functionb87470(hkpConstraintInstance* a_constraint, hkpConstraintOwner& a_owner)
{
    a_owner.CheckAccessRW();
    hkTimerSplitList(g_timerName19f64d8);
    if (!a_constraint->Functionb83270(hkpConstraintAtom::kModifier_IgnoreConstraint)) {
        a_constraint->Functionb82f10(a_owner, new hkpModifierConstraintAtom(hkpConstraintAtom::kModifier_IgnoreConstraint, sizeof(hkpModifierConstraintAtom)));
    }
    hkTimerSplitList(g_timerEnd);
}
