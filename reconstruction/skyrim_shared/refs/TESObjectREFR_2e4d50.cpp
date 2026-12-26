// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; the pinned image listing; CrashLogger PDB names; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing; the list walk is adapted from the cited sibling body of InitChildActivates; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_1_f4.cpp:107
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_o2.cpp:819
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_d_o2.cpp:879
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_e_f4.cpp:371
// Adapted bodies: the list walk of TESObjectREFR::Function2e4d50 from the cited InitChildActivates; BSSimpleList::IsEmpty of the shared bscore/BSSimpleList_3033e0.h is used there
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e4d50 TESObjectREFR::Function2e4d50
#include "TESObjectREFR_2e4d50.h"

// Cuts this reference out of its persistent dependants: each keeps only its form ID, as a missing activate parent, enable parent or link.
void TESObjectREFR::Function2e4d50()
{
    BSSimpleList<REF_ACTIVATE_DATA*>* activateChild = extraList.GetActivateRefChildren();
    while (activateChild && !activateChild->IsEmpty()) {
        const ObjectRefHandlePtr17ebe0 child(activateChild->item->activateRef);
        if (child && child->IsPersistent()) {
            const REF_ACTIVATE_DATA* const parentData = child->extraList.Function1680a0(this);
            if (parentData) {
                ExtraMissingRefIDs* const missing = child->extraList.GetOrCreateMissingIDExtra();
                missing->Function189530(formID, parentData->activateDelay);
            }
            child->extraList.RemoveActivateParent(this);
        }
        activateChild = activateChild->next;
    }

    BSSimpleList<ObjectRefHandle>* enableChild = GetEnableStateChildren();
    while (enableChild && !enableChild->IsEmpty()) {
        const ObjectRefHandlePtr child(enableChild->item);
        if (child && child->IsPersistent()) {
            child->extraList.GetOrCreateMissingIDExtra()->enableStateParentID = formID;
        }
        enableChild = enableChild->next;
    }

    AddExtraMissingRefIDFunctor addMissingID(formID);
    extraList.Function167c20(addMissingID);
}
