// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; Actor_a004e0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140340000_4_o2.cpp:585
// Adapted bodies: Function286da0, from src/f4staging/f4blk_140340000_4_o2.cpp (0x140344c60) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// CI hash: 0x286da0 ?Function286da0@Owner286da0@@SA_NPEAVTESForm@@@Z
// Labels: Owner286da0_286da0.h.
// 0x286da0 Owner286da0::Function286da0
#include "Owner286da0_286da0.h"

// Whether the form is the stored form, or a placed reference whose base object is the stored form; false for null.
bool Owner286da0::Function286da0(TESForm* form)
{
    bool result = false;
    if (form) {
        if (form == g_form31df2b0) {
            result = true;
        } else if (TESObjectREFR* reference = dynamic_cast<TESObjectREFR*>(form)) {
            if (reference->data.objectReference == g_form31df2b0) {
                result = true;
            }
        }
    }
    return result;
}
