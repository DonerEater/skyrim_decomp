// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x156040 FreeFunction_156040
// Adapted bodies: none
#include "FreeFunction_156040.h"

// Returns true for an armor or a weapon, false for any other form and for no form.
bool FreeFunction_156040(const TESForm* a_form)
{
    bool result = false;
    if (a_form) {
        if (a_form->formType == kArmorForm || a_form->formType == kWeaponForm) {
            result = true;
        }
    }
    return result;
}
