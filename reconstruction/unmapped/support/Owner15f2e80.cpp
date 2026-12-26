// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0x15f2e80 Owner15f2e80::Function15f2e80
// CI hash: 0x15f2e80 ?Function15f2e80@Owner15f2e80@@QEAAXPEAXAEBUEvent15f2e80@@@Z
#include "Owner15f2e80.h"

// Turns the percentage into a factor and calls the object when it is not one.
// guess: one argument is not used; it is there because the later ones are.
void Owner15f2e80::Function15f2e80(void* a_unused, const Event15f2e80& a_event)
{
    const float factor = static_cast<float>(*a_event.unk00) * 0.01F;
    unkA0 = factor;
    if (factor != 1.0F) {
        Unk_0E();
    }
}
