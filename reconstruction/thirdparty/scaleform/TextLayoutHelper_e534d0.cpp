// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe534d0 TextLayoutHelper_e534d0::SetModes
// Adapted bodies: none
#include "TextLayoutHelper_e534d0.h"

// A read-only text can never be selected.
void TextLayoutHelper_e534d0::SetModes(bool a_selectable, bool a_reformat)
{
    if (!IsReadOnly()) {
        SetSelectable(a_selectable);
    } else {
        flags &= ~kSelectable;
    }
    unk58 = 0;
    if (a_reformat) {
        flags |= kReformat;
    }
}
