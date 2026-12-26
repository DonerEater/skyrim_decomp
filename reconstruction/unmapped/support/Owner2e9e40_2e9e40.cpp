// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/forms/TESBoundObject_277a80.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Labels: Owner2e9e40_2e9e40.h.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x2e9e40 Owner2e9e40::Function2e9e40
// CI hash: 0x2e9e40 ?Function2e9e40@Owner2e9e40@@QEAA_NXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_3_o2.cpp:69
// Adapted bodies: Owner2e9e40::Function2e9e40, from src/f4staging/f4blk_140400000_3_o2.cpp (0x1404033c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Owner2e9e40_2e9e40.h"

// True when the object's own flag 8000 or bit 15 of the base object's flags is set; else false for form type 3E or when
// the base object is a marker; else whether Function277a80 of the base object exceeds g_value1b5bfd0.
bool Owner2e9e40::Function2e9e40()
{
    bool result = false;
    if ((flags & 0x8000) || (ref && IsFlag15(ref))) {
        result = true;
    }
    if (!result && !AsType3E() && !(ref && ref->IsMarker())) {
        // NOTE: original calls this on a null base object when ref is null and neither test above ended the function.
        if (ref->Function277a80() > g_value1b5bfd0) {
            result = true;
        }
    }
    return result;
}
