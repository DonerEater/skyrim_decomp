// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x284d60 FreeFunction_284d60
// 0x2a1150 FreeFunction_2a1150
// Adapted bodies: none
#include "FreeFunction_284d60.h"

// Returns true for a worldspace and for an interior cell, false for any other form and for no form.
bool FreeFunction_284d60(const TESForm* a_form)
{
    bool result = false;
    if (a_form) {
        switch (a_form->formType) {
        case kCellForm:
            if (static_cast<const TESObjectCELL*>(a_form)->IsInteriorCell()) {
                result = true;
            }
            break;
        case kWorldSpaceForm:
            result = true;
            break;
        }
    }
    return result;
}

// Returns true for no form, for a worldspace and for an interior cell, false for any other form.
bool FreeFunction_2a1150(const TESForm* a_form)
{
    if (a_form) {
        switch (a_form->formType) {
        case kCellForm:
            if (!static_cast<const TESObjectCELL*>(a_form)->IsInteriorCell()) {
                return false;
            }
            break;
        case kWorldSpaceForm:
            break;
        default:
            return false;
        }
    }
    return true;
}
