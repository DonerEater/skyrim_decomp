// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x814ae0 ColorFade::SetColors
// CI hash: 0x814ae0 ?SetColors@ColorFade@@QEAAXAEBUColor814ae0@@0@Z
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Adapted bodies: none
#include "ColorFade_814ae0.h"

// Stores both colors. Sets the fade mark when they differ and clears it when they are equal.
void ColorFade::SetColors(const Color814ae0& a_from, const Color814ae0& a_to)
{
    from = a_from;
    to = a_to;
    const bool isFading = !(to == from);
    SetFlag(kIsFading, isFading);
}
