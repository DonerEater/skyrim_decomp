// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb86be0 SetMassChanger
// CI hash: 0xb86be0 ?SetMassChanger@@YAXAEAVContactOwnerb86be0@@PEBUBodyb86be0@@1AEAVConstraintOwnerb86be0@@AEBUhkVector4f@@3@Z
// 0xb86ec0 SetCenterOfMassChanger
// CI hash: 0xb86ec0 ?SetCenterOfMassChanger@@YAXAEAVContactOwnerb86be0@@PEBUBodyb86be0@@1AEAVConstraintOwnerb86be0@@AEBUhkVector4f@@3@Z
// Adapted bodies: none.
#include "BodyVectorsAtomb86be0.h"

#include <new>

#include "../unmapped/support/hkbWorld_ad98a0.h"
#include "hkReferencedObjectInlineView.h"

// Sets the vectors that change the masses of the two bodies in the constraint of a contact.
// The constraint gets the modifier when it has none yet.
void SetMassChanger(ContactOwnerb86be0& a_contact, const Bodyb86be0* a_body, const Bodyb86be0* a_otherBody, ConstraintOwnerb86be0& a_owner, const hkVector4f& a_bodyVector, const hkVector4f& a_otherVector)
{
    ConstraintInstanceb86be0* constraint = a_contact.GetConstraint();
    if (!constraint) {
        return;
    }
    a_owner.CheckAccess();
    hkTimerCommandAdd(g_timerSetMassChanger);
    BodyVectorsAtomb86be0* atom = static_cast<BodyVectorsAtomb86be0*>(constraint->FindModifier(hkpConstraintAtom::kModifier_MassChanger));
    if (!atom) {
        void* memory = hkReferencedObjectInlineView::AllocateBlock(sizeof(BodyVectorsAtomb86be0));
        atom = new (memory) BodyVectorsAtomb86be0(hkpConstraintAtom::kModifier_MassChanger);
        constraint->AddModifier(a_owner, atom);
    }
    if (a_body == constraint->entities[0]) {
        atom->first.m_quad = a_bodyVector.m_quad;
        atom->second.m_quad = a_otherVector.m_quad;
    } else {
        atom->first.m_quad = a_otherVector.m_quad;
        atom->second.m_quad = a_bodyVector.m_quad;
    }
    hkTimerCommandAdd(g_timerEnd);
}

// Sets the vectors that move the centers of mass of the two bodies in the constraint of a contact.
void SetCenterOfMassChanger(ContactOwnerb86be0& a_contact, const Bodyb86be0* a_body, const Bodyb86be0* a_otherBody, ConstraintOwnerb86be0& a_owner, const hkVector4f& a_bodyVector, const hkVector4f& a_otherVector)
{
    ConstraintInstanceb86be0* constraint = a_contact.GetConstraint();
    if (!constraint) {
        return;
    }
    a_owner.CheckAccess();
    // NOTE: original quirk: this function has the timer name of the mass changer as well.
    hkTimerCommandAdd(g_timerSetMassChanger);
    BodyVectorsAtomb86be0* atom = static_cast<BodyVectorsAtomb86be0*>(constraint->FindModifier(hkpConstraintAtom::kModifier_CenterOfMassChanger));
    if (!atom) {
        void* memory = hkReferencedObjectInlineView::AllocateBlock(sizeof(BodyVectorsAtomb86be0));
        atom = new (memory) BodyVectorsAtomb86be0(hkpConstraintAtom::kModifier_CenterOfMassChanger);
        constraint->AddModifier(a_owner, atom);
    }
    if (a_body == constraint->entities[0]) {
        atom->first.m_quad = a_bodyVector.m_quad;
        atom->second.m_quad = a_otherVector.m_quad;
    } else {
        atom->first.m_quad = a_otherVector.m_quad;
        atom->second.m_quad = a_bodyVector.m_quad;
    }
    hkTimerCommandAdd(g_timerEnd);
}
