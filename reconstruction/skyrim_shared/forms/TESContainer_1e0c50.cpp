// Source exposure: mixed (community declarations; sibling sources; solved units; the pinned image listing).
// Code origin: drafted from the pinned image listing; the same function in the sibling source below was compared afterwards and gave the names; layouts from the cited declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_f_o2.cpp:194
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_f_o2.cpp:365
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e0c50 TESContainer::ContainerCanHoldForm
// Adapted bodies: ContainerCanHoldForm and ContainerCanHoldType correspond to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_f_o2.cpp (CC0-1.0)
#include "TESContainer_1e0c50.h"

// Whether a container can hold a form; a reference is judged by the object it places.
bool TESContainer::ContainerCanHoldForm(TESForm* a_form)
{
    bool canHold = false;
    if (a_form) {
        TESObjectREFR* reference = a_form->AsReference1();
        if (reference) {
            canHold = ContainerCanHoldForm(reference->data.objectReference);
        } else if (a_form->formType == kFormTypeLight) {
            canHold = static_cast<TESObjectLIGH*>(a_form)->CanBeCarried();
        } else {
            canHold = ContainerCanHoldType(a_form->formType);
        }
    }
    return canHold;
}
