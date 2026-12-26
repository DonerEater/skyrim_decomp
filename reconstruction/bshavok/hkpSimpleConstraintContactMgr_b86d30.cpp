// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the modifier, router and constraint stand-ins and the timed call follow FreeFunction_b87010 (reconstruction/bshavok/FreeFunction_b87010.cpp) in open pull request 4298 (commit cd256d2f7d, contrib/batch-63, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions, and the image compares the two last components with zero without handling an unordered result.
// 0xb86d30 hkpSimpleConstraintContactMgr::Functionb86d30
// CI hash: 0xb86d30 ?Functionb86d30@hkpSimpleConstraintContactMgr@@QEAAXPEAVhkpEntity@@AEAVhkpConstraintOwner@@AEBT__m128@@@Z
// Adapted bodies: the timed call and the making of the modifier, from Functionb87010 (reconstruction/bshavok/FreeFunction_b87010.cpp) in open pull request 4298 (commit cd256d2f7d, contrib/batch-63, same contributor, MIT).
#include "hkpSimpleConstraintContactMgr_b86d30.h"

// If the contact has a constraint, checks access to the owner and gives a_entity's side of the constraint's mass changer
// the factor a_factor. A new modifier gets ones on the other side; in an existing one, two zero last components both
// become one. All but the check is timed.
void hkpSimpleConstraintContactMgr::Functionb86d30(hkpEntity* a_entity, hkpConstraintOwner& a_owner, const __m128& a_factor)
{
    hkpConstraintInstance* constraint = Slot10();
    if (constraint) {
        a_owner.CheckAccessRW();
        // A timer that stands alone starts and ends with the same kind of command as the next timer of a list.
        hkTimerSplitList(g_timerName19f6480);
        hkpModifierConstraintAtom* atom = constraint->Functionb83270(hkpConstraintAtom::kModifier_MassChanger);
        if (!atom) {
            // NOTE: original writes to the new modifier without checking that the allocation worked.
            MassChangerAtomb86d30* massChanger = new MassChangerAtomb86d30();
            constraint->Functionb82f10(a_owner, massChanger);
            if (a_entity == constraint->entities[0]) {
                massChanger->factorA = a_factor;
                // the intrinsic puts a one in all four components
                massChanger->factorB = _mm_set1_ps(1.0f);
            } else {
                // the intrinsic puts a one in all four components
                massChanger->factorA = _mm_set1_ps(1.0f);
                massChanger->factorB = a_factor;
            }
        } else {
            MassChangerAtomb86d30* massChanger = static_cast<MassChangerAtomb86d30*>(atom);
            if (a_entity == constraint->entities[0]) {
                massChanger->factorA = a_factor;
            } else {
                massChanger->factorB = a_factor;
            }
            if (massChanger->factorA.m128_f32[3] == 0.0f && massChanger->factorB.m128_f32[3] == 0.0f) {
                massChanger->factorA.m128_f32[3] = 1.0f;
                massChanger->factorB.m128_f32[3] = 1.0f;
            }
        }
        hkTimerSplitList(g_timerEnd19c09c0);
    }
}
